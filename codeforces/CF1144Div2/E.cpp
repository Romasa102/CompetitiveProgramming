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
        ll left = 0;
        ll right = n-1;
        rep(i,n/2){
            cout << "?" << left + 1 << " " << right  + 1<< endl;
            cout.flush();
            ll ans;
            cin >> ans;
            if(ans == 1){
                
            }
        }
    }
}