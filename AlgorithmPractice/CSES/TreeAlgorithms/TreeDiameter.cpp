#include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;
map<ll,vector<ll>> mp;
vector<ll> dist;
void dfs(ll x){
    for(ll i : mp[x]){
        if(dist[i]==-1){
            dist[i]=dist[x]+1;
            dfs(i);
        }
    }
}
int main(){
    ll n;
    cin >> n;
    vector<P> edge;
    rep(i,n-1){
        ll a,b;
        cin >> a >> b;
        a--;
        b--;
        mp[a].push_back(b);
        mp[b].push_back(a);
    }
    dist.resize(n,-1);
    dist[0]=0;
    dfs(0);
    ll highestInd = 0;
    ll maxDist = 0;
    rep(i,n){
        if(dist[i] > maxDist){
            highestInd = i;
            maxDist = dist[i];
        }
    }
    dist.clear();
    dist.resize(n,-1);
    dist[highestInd]=0;
    dfs(highestInd);

    rep(i,n){
        if(dist[i] > maxDist){
            highestInd = i;
            maxDist = dist[i];
        }
    }
    cout << maxDist << endl;
}