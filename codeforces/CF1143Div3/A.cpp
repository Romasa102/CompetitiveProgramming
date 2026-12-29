#include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;
int main(){
    ll n;
    cin >> n;
    rep(_,n){
        ll a,d,l,r,k;
        cin >> a >> d >> l >> r >> k;
        ll changeTime = 1LL<<50;
        if(a<l){
            if((l-a-1)/d != (r-a)/d){
                changeTime = (l-a-1)/d+1;
            }
        }else if(l<=a && a <= r){
            changeTime = 0;
        }
        if(changeTime >= k){
            cout << a +  d * (k-1) << endl;
        }else{
            cout << r+1+ d * (k-changeTime-1) << endl;
        }
    }
}