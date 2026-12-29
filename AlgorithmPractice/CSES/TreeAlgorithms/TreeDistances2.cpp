#include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;
map<ll,vector<ll>> mp;
vector<ll> dist;
vector<ll> nums;
vector<ll> up;
vector<bool> visited;
ll n;

void dfs1(ll x){
    ll totalD = 0;
    ll totalnums = 1;
    for (auto i : mp[x]){
        if(visited[i])continue;
        visited[i]=true;
        dfs1(i);
        totalD += dist[i] + nums[i];
        totalnums += nums[i];
    }
    dist[x] = totalD;
    nums[x] = totalnums;
}

void dfs2(ll p){
    for(auto x : mp[p]){
        if(up[x] != -1)continue;
        up[x] = ((dist[p] + up[p])- dist[x] - nums[x]) + (n - nums[x]);
        dfs2(x);
    }
}

int main(){
    cin >>n;
    
    rep(i,n-1){
        ll a,b;
        cin >> a >> b;
        a--;
        b--;
        mp[a].push_back(b); 
        mp[b].push_back(a);
    }
    dist.resize(n,-1);
    nums.resize(n,-1);
    up.resize(n,-1);
    visited.resize(n,false);
    visited[0]=true;
    dfs1(0);
    up[0]=0;
    dfs2(0);
    rep(i,n){
        cout << dist[i] + up[i] << " ";
    }cout << endl;
}