#include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;
ll n;
map<ll,vector<ll>> mp;
vector<ll> ans;
ll dfs(ll x){
    ll subo = 1;
    for(auto i : mp[x]){
        subo += dfs(i);
    }
    return ans[x]=subo;
}
int main(){
    cin >> n;
    ll a[n-1];
    ans.resize(n,-1);
    rep(i,n-1){
        cin >> a[i];
        mp[a[i]-1].push_back(i+1);
    }
    dfs(0);
    rep(i,n){
        cout << ans[i] - 1 << " ";
    }cout << endl;
}