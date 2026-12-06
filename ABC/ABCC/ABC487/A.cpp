#include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;
int main(){
    double A,B;cin>>A>>B;
    A*=2.54;
    if(A>B){
        cout << "A" <<endl;
    }else{
        cout << "B" << endl; 
    }
}