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
        ll n,m;
        cin >> n >> m;
        vector<ll> b(n);
        rep(i,n){
            cin >> b[i];
        }
        ll ans = 1;
        rep(i,n){
            ans = ans * (min(i, m - b[i]) + 1) % 998244353;
        }
        cout << ans << endl;
    }
}