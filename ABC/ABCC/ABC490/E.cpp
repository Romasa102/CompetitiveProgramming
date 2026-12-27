#include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;
int main(){
    ll n,k;cin >> n >> k;
    ll a[n];
    rep(i,n)cin >> a[i];
    deque<P> open;
    ll curOpen = 0;
    ll ans = 0;
    rep(i,n){
        while(!open.empty() && open.front().first + k - 1 < i){
            curOpen -= open.front().second;
            open.pop_front(); 
        }
        while(curOpen > a[i]){
            if(open.front().second > (curOpen - a[i])){
                open.front().second -= (curOpen - a[i]);
                curOpen = a[i];
            }else{
                curOpen -= open.front().second;
                open.pop_front(); 
            }
        }
        if(a[i] > curOpen){
            open.push_back({i,a[i]-curOpen});
            ans+=a[i]-curOpen;
            curOpen=a[i];
        }
    }
    cout << ans << endl;
}