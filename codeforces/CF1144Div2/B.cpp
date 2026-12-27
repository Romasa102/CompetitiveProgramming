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
        ll n,m,l1,r1,l2,r2;
        cin >> n >> m >> l1 >> r1 >> l2 >> r2;
        //every two turn 
        //fish gives out l1 and remove 1  then get l2 
        //cat get l1                      gives outp l2 and remove 1
        //therefore both party 
        if(n < l1 + 1){ cout << "Cat" << endl; continue; }
        ll move = min(l1 + 1 - l2 > 0 ? n/(l1 + 1 - l2) : LLONG_MAX, 
                        l2 + 1 - l1 > 0 ? m/(l2 + 1 - l1) : LLONG_MAX);    
        n -= move * (l1 + 1 - l2);
        m -= move *  (-l1 + l2 + 1);
        bool fishW = true;
        while(n>=0&&m>=0){
            n -= (l1 + 1);
            if(n<0){
                fishW = false;
                break;
            }
            m += l1;
            m -= (l2 + 1);
            if(m<0){
                fishW = true;
                break;
            }
            n += l2;
        }
        if(fishW){
            cout << "Fish" << endl;
        }else{
            cout << "Cat" << endl;
        }
    }
}