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
        ll n,k;
        cin >> n >> k;
        ll a[n];
        ll minCont = n-k+1; //minimum have to have continuous length of
        rep(i,n)cin >> a[i];
        if(minCont == 1){
            cout << n << endl;
            continue;
        }
        ll cur = 1;
        ll ans = 0;
        repp(i,1,n){
            if(a[i]==a[i-1]){
                cur++;
            }else{
                if(minCont <= cur){
                    ans += cur - minCont + 1;
                }
                cur=1;
            }
        }

        if(minCont <= cur){
            ans += cur - minCont + 1;
        }
        cout << ans << endl;
    }
}