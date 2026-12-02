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
        ll n;
        cin >> n;
        ll p[n];
        rep(i,n){
            cin >> p[i];
        }
        vector<ll> prv(n, -1), nxt(n, n), st;
        rep(i, n){
            while(!st.empty() && p[st.back()] > p[i]){
                nxt[st.back()] = i;
                st.pop_back();
            }
            if(!st.empty()) prv[i] = st.back();
            st.push_back(i);
        }
        ll ans = n;
        ll beg = p[0];
        ll fstI = n;
        repp(i,1,n){
            if(p[i] < beg){
                fstI = i;
                break;
            }
        }
        ans += max(0LL,fstI-1);

        
        repp(i,1,n-1){
            if(p[i-1] < p[i] && p[i] > p[i+1]){
                continue;
            }else if(p[i-1] < p[i]){ 
                ans += nxt[i] - i - 1;
            }else if(p[i] > p[i+1]){
                ans += i - prv[i] - 1;
            }else{ 
                ans++;
            }
        }

        ll en = p[n-1];
        ll endI = -1;
        for(int i = n-2; i >= 0; i--){
            if(p[i] < en){
                endI = i;
                break;
            }
        }
        ans += max(0LL,(n-1 - endI-1));
        cout << ans << endl;
    }
}