#include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;
const ll mod = 998244353;
ll modpow(ll x, ll exp){
    x%=mod; 
    if(exp==0) return 1;
    if(exp==1) return x;
    ll h = modpow(x,exp/2)%mod;
    if(exp%2==0){
        return (h*h) % mod;
    }else{
        return ((h*h)%mod *x) %mod;
    }
}
int main(){
    ll A,B,K;cin >> A >> B >> K;
    if(A%2==0 || A%5==0){
        cout << -1 << endl;
        return 0;
    }
    ll dA = 0;
    ll dB = 0;
    ll cur = 10;
    ll num = 0;
    while(true){
        dA++;
        if(cur%A==1){
            break;
        }
        cur*=10;
        cur%=A;
    }
    cur=10;


    if(!(B%2==0) && !(B%5==0)){
        while(true){
            dB++;
            if(cur%B==1){
                break;
            }
            cur*=10;
            cur%=B;
        }
        ll lc = lcm(dA,dB);
        ll freq = lc/dA;
        if(freq == 1){
            cout << -1 << endl;
            return 0;
        }
        num = (K-1)/(freq-1)*freq + (K-1)%(freq-1) + 1;
    }else{
        num = K;
    }
    cout << (modpow(10, num*dA) - 1 + mod) % mod << endl;
}