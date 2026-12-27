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
        ll n;
        cin >> n;
        string s;
        cin >> s;
        ll cont = 0;
        ll ans = 0;
        rep(i,n){
            if(s[i] == 'R'){
                cont++;
            }else{
                ans += cont/2;
                cont = 0;
                ans++;
            }
        }
        ans += cont/2;
        cout << ans << endl;

    }
}