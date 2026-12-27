#include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;

map<ll,vector<P>> mp;
int main(){
    ll n,m,y;
    cin >> n >> m >> y;
    ll p[8];
    rep(i,8){
        cin >> p[i];
    }
    vector<vector<ll>> colorOp;
    for(int bits = 0; bits < (1<<8); bits++){
        vector<ll> nums;
        rep(i,8){
            if((1<<i)&bits){
                nums.push_back(i);
            }
        }
        ll price = 0;
        rep(i,nums.size()){
            price += p[nums[i]];
        }
        if(price <= y){
            colorOp.push_back(nums);
        }
    }
    rep(i,m){
        ll u,v,c;
        cin >> u >> v >> c;
        u--;
        v--;
        c--;
        mp[u].push_back({v,c});
        mp[v].push_back({u,c});
    }
    ll ans = 1LL<<30;
    for(auto color : colorOp){
        queue<ll> q;
        q.push(0);
        vector<ll> dist(n,-1);
        dist[0]=0;
        while(!q.empty()){
            ll cur = q.front();
            q.pop();
            
            for(auto next : mp[cur]){
                ll nextN = next.first;
                ll nextC = next.second;
                if(dist[nextN]!=-1)continue;
                for(auto col : color){
                    if(col == nextC){
                        dist[nextN]=dist[cur] + 1;
                        q.push(nextN);
                    }
                }
            }
        }
        if (dist[n-1] != -1) ans = min(ans, dist[n-1]);
    }
    if(ans == 1LL<<30){
        cout << -1 << endl;
    }else{
        cout << ans << endl;
    }
}