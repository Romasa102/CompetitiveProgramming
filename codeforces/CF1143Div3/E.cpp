#include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;
mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

ll rnd(ll l = 0, ll r = 1000000000000000000LL){
    return uniform_int_distribution<ll>(l, r)(rng);
}
ll combination(ll n, ll r){
    if(r < 0 || r > n) return 0;
    r = min(r, n - r);
    ll res = 1;
    rep(i, r){
        res = res * (n - i) / (i + 1);
    }
    return res;
}
int main(){
    ll t;
    cin >> t;
    rep(_,t){
        ll n;
        cin >> n;

        ll a = rnd();
        ll b = rnd();
        map<P,ll> outputs;
        outputs[{a,b}]=1;
        rep(i,n){
            char s;
            cin >> s;
            if(s == 'T'){
                ll x;cin >> x;
                a+=x;
                b-=x;
            }else{
                swap(a,b);
            }
            outputs[{a,b}]++;;
        }
        ll ans = 0;
        for(auto i : outputs){
            ans += combination(i.second,2);
        }
        cout << ans << endl;
    }
}