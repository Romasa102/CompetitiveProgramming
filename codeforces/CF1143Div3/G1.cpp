#include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;
int main(){
    ll t;
    cin >> t;
    rep(_,t){
        ll n;cin >> n;
        ll a[n];
        rep(i,n)cin >> a[i];
        map<ll,vector<ll>> mp;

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
        vector<bool> gone(n,false);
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
        cout << n - deleted << endl;
    }
}