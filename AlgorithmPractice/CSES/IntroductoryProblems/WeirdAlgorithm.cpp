#include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;
int main(){
    ll n;cin >> n;
    cout << n << " ";
    while(n!=1){
        if(n%2 == 0){
            n/=2;
        }else{
            n = n*3+1;
        }
        cout << n << " ";
    }cout << endl;
}