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
        ll x;
        cin >> x;
        if(x%2==1){
            cout << "Yes" << endl;
            continue;
        }
        if(x%2 == 0){
            x/=2;
            if(x%2==0){
                cout << "Yes" << endl;
            }else{
                cout << "No" << endl;
            }
        }
    }
}