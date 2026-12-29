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
        ll a[n];
        rep(i,n)cin >> a[i];

        bool curDown = true;
        ll ans = 1;

        rep(i,n-1){
            if(abs(a[i]-a[i+1])>1){
                ans = -1;
                break;
            }
            if(a[i+1] > a[i] && curDown){
                curDown = false;
                continue;
            }
            if(a[i+1] < a[i] && !curDown){
                ans++;
                curDown = true;
                continue;
            }
            if(a[i+1]==a[i]){
                ans++;
                curDown=true;
                continue;
            }
        }
        cout << ans << endl;
    }
}