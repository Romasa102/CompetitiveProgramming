#include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;
int main(){
    double A,B;
    cin >> A >> B;
    if(A*2 <= B){
        cout << -1 << endl;
    }else{
        double sum = 0;
        ll ans = 0;
        while(sum < B){
            ans++;
            sum += A;
            A/=2;
        }
        cout << ans << endl;
    }
}