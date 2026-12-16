#include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;

int main(){
    ll n,x;
    cin >> n >> x;
    ll a[n];
    rep(i,n){
        cin >> a[i];
    }
    ll sumA[n+1];
    sumA[0]=0;
    rep(i,n){
        sumA[i+1] = sumA[i]+a[i];
    }
    ll ans = 0;
    map<ll,ll> past;
    past[0]=1;

    repp(i,1,n+1){
        ans += past[sumA[i]-x];
        past[sumA[i]]+=1;
    }
    
    cout << ans << endl;
}