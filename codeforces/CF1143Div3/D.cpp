#include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;


// how long it takes to 
P max2Div(ll x){
    ll xcopy = x;
    ll cur = 1;
    ll num = 0;
    while(xcopy > 0 && xcopy % 2 == 0){
        xcopy /= 2;
        cur *= 2;
        num++;
    }
    return {cur,num};
}
int main(){
    ll t;
    cin >> t;
    rep(_,t){
        ll n;cin >> n;
        ll a[n];
        unordered_map<ll,P> next; // from k, u can move to next candidate a (which is overlapping) with cost of b
        map<ll,ll> mp; // from k, u can move to next candidate a (which is overlapping) with cost of b
        ll upToThis = -1;
        rep(i,n){
            cin >> a[i];
            mp[a[i]]++;
        }
        ll ans = 0;
        for(auto i : mp){
            ll val = i.first;
            ll carry = i.second - 1;
            ll curP = val;
            if(max2Div(val).first == val) carry = i.second;
            while(carry > 0){
                P next = max2Div(curP);
                ll max2Pow = next.first;
                ll powC = next.second;
                if(max2Pow==curP){
                    if(upToThis < powC)upToThis = powC-1;
                    ans += ((upToThis - powC + 1) + (upToThis - powC + carry)) * carry / 2;
                    upToThis += carry;
                    carry = 0;
                    break;
                }
                curP += max2Pow;
                ans += carry;
                if(max2Div(curP).first == curP) continue;
                if(mp[curP]!=0){
                    carry += mp[curP] - 1;
                    mp[curP] = 1;
                }else{
                    carry--;
                    mp[curP] = 1;
                }
            }
        }
        cout << ans << endl;
    }


}