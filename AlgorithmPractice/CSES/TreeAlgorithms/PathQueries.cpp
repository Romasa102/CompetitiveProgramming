#include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;
int main(){
    ll n,q;
    cin >> n >> q;
    ll v[n];
    rep(i,n){
        cin >> v[i];
    }
    map<ll,vector<ll>> mp;
    rep(i,n-1){
        ll a,b;
        a--;b--;
        mp[a].push_back(b);
        mp[b].push_back(a);
    }
    
}