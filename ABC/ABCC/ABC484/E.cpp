#include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;
#include <bits/extc++.h>
using namespace __gnu_pbds;


int main(){
    ll n,l,r;
    cin >> n >> l >> r;
    tree<P, null_type, std::less<P>, rb_tree_tag, tree_order_statistics_node_update> s;
    ll A[n];
    ll asum[n+1];
    asum[0]=0;
    rep(i,n){
        cin >> A[i];
        asum[i+1] = asum[i] + A[i];
    }
    ll ans =  0;
    rep(i,n+1){
        ll minTarget = asum[i] - r;
        ll maxTarget = asum[i] - l;
        ans += s.order_of_key({maxTarget,(1LL<<50)}) - s.order_of_key({minTarget,(-1LL<<50)});
        s.insert({asum[i],i});
    }
    cout << ans << endl;
}