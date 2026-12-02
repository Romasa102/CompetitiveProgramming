#include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;
int main(){
    ll n;cin >> n;
    ll a[n];
    rep(i,n)cin >> a[i];

    vector<P> ans;
    ll cur = 1;
    do{
        
    }while(next_permutation(a));
    
    while(cur<5){
        rep(j,n){
            if(a[j] == cur){
                if(j > 3){
                    ans.push_back({j-2,cur-3});
                    ll tmp1 = a[j-2];
                    ll tmp2 = a[j-1];
                    ll tmp3 = a[j];
                    rep
                    cout << j << " " << cur-1 << endl;
                    rep(i,n){
                        cout << a[i] << endl;
                    }
                    cur++;  
                    break;
                }else{
                    ans.push_back({n-3,cur-1});
                    cout << n-3 << " " << cur-1 << endl;
                    break;
                }
            }
        }
    }
    cout << ans.size() << endl;
    rep(i,ans.size()){
        cout << ans[i].first << " " << ans[i].second << endl;
    }
}