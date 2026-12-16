#include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;
int main(){
    ll T;cin >> T;
    rep(_,T){

        ll N,M;
        cin >> N >> M;
        ll U[M],V[M],C[M];
        map<ll,vector<P>> mp;
        map<P,ll> visited;
        rep(i,M){
            cin >> U[i] >> V[i] >> C[i];
            U[i]--;V[i]--;
            mp[U[i]].push_back({V[i],C[i]});
            mp[V[i]].push_back({U[i],C[i]});
        }
        queue<pair<P,ll>> q;
        vector<ll> dist(N,-1);
        dist[0]=0;
        q.push({{0,-1},0});
        visited[{0,-1}]=0;
        while(!q.empty()){
            auto dis = q.front();
            q.pop();
            P cur = dis.first;
            //cout << "at" << cur.first << " with color of " << cur.second  << endl;
            vector<P> skipped;
            for(auto i : mp[cur.first]){
                //cout << "visiting " << i.first << " w col " << i.second << endl;
                if(visited[i] >= dis.second+i.second || cur.second >= i.second)continue;
                //cout << "successed!" << endl;
                visited[i]=dis.second+i.second;
                dist[i.first] = max(dist[i.first],dis.second+i.second);
                q.push({i,dis.second + i.second});
            }
        }
        cout << dist[N-1] << endl;
    }
}
