#include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;
int main(){
    ll n;
    cin >> n;
    ll a[n],b[n];
    rep(i,n)cin >> a[i] >> b[i];
    ll totalM = 0;
    ll totalC = 0;
    rep(i,n){
        totalC += a[i];
        totalM += b[i];
    }
    rep(i,n){
        if(totalM - (totalC - a[i]) <= b[i]){
            cout << i+1 << endl;
            return 0;
        }
    }
    cout << "impossible" << endl;
}