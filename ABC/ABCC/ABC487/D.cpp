#include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;
int main(){
    ll N,M;
    cin >> N >> M;
    P s[N];
    P t[M];
    rep(i,N){
        cin >> s[i].first >> s[i].second;
    }
    map<P,ll> mp;
    rep(i,M){
        cin >> t[i].first >> t[i].second;
    }
    sort(t,t+M);
    rep(i,M){
        mp[t[i]]=i;
    }
    sort(s,s+N);
    P ans = {-(s[0].first - t[0].first),-(s[0].second - t[0].second)};
    P ans2 = {-(s[N-1].first - t[M-1].first),-(s[N-1].second - t[M-1].second)};
    
    vector<bool> covered(M,false);
    rep(i,N){
        P cur = {(s[i].first + ans.first),(s[i].second + ans.second)};
        if(mp.find(cur)==mp.end()){
            cout << -1 << endl;
            return 0;

        }
        covered[mp[cur]]=true;
    }
    rep(i,N){
        P cur = {(s[i].first + ans2.first),(s[i].second + ans2.second)};

        if(mp.find(cur)==mp.end()){
            cout << -1 << endl;
            return 0;

        }
        covered[mp[cur]]=true;
    }
    rep(i,M){
        if(!covered[i]){
            cout << -1 << endl;
            return 0;
        }
    }
    cout << 2 << endl;
    cout << ans.first << " " << ans.second << endl;
    cout << ans2.first << " " << ans2.second << endl;
}