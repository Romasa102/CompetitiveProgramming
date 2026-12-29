#include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;
map<ll,vector<ll>> mp;
vector<ll> nums;
vector<ll> up;
vector<bool> visited;
vector<bool> gone;
ll n;

void dfs1(ll x){
    ll totalnums = 1;
    for (auto i : mp[x]){
        if(visited[i])continue;
        visited[i]=true;
        dfs1(i);
        if(!gone[i]) totalnums += nums[i];
    }
    nums[x] = totalnums;
}

void dfs2(ll p){
    for(auto x : mp[p]){
        if(up[x] != -1)continue;
        up[x] = nums[p] + up[p] - (gone[x] ? 0 : nums[x]);
        dfs2(x);
    }
}

int main(){
    
    ll t;
    cin >> t;
    rep(_,t){
        cin >> n;
        ll a[n];
        rep(i,n)cin >> a[i];
        mp.clear();

        vector<ll> numEdges(n);
        rep(i,n-1){
            ll a,b;
            cin >> a >> b;
            a--;b--;
            mp[a].push_back(b);
            mp[b].push_back(a);
        }
        queue<ll> candidate;

        rep(i,n){
            numEdges[i] = mp[i].size();
            if(numEdges[i] == 1) candidate.push(i);
        }
        ll deleted = 0;
        gone.assign(n,false);
        while(!candidate.empty()){
            ll cur = candidate.front();
            candidate.pop();
            bool work = false;
            for(auto i : mp[cur]){
                if(gone[i])continue;
                if(a[i] > a[cur]){
                    work=true;
                    numEdges[i]--;
                    if(numEdges[i]==1){
                        candidate.push(i);
                    }
                }
            }
            if(work){
                gone[cur] = true;
                deleted++;
            }
        }

        ll root = 0;
        while(gone[root]) root++;
        nums.assign(n,-1);
        up.assign(n,-1);
        visited.assign(n,false);
        visited[root]=true;
        dfs1(root);
        up[root]=0;
        dfs2(root);

        rep(i,n){
            cout << nums[i] + up[i] << " ";
        }cout << endl;
    }
}