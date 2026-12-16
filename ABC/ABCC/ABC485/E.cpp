#include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;
map<P,bool> visited;
map<ll,vector<P>> mp;
int main(){
    ll N,M;
    cin >> N >> M;
    ll U[M],V[M],C[M];
    rep(i,M){
        cin >> U[i] >> V[i] >> C[i];
        U[i]--;V[i]--;
        mp[U[i]].push_back({V[i],C[i]});
    }
    queue<pair<P,ll>> q;
    vector<ll> dist(N,1LL<<50);
    dist[0]=0;
    q.push({{0,-1},0});
    while(!q.empty()){
        auto dis = q.front();
        q.pop();
        P cur = dis.first;
        //cout << "at" << cur.first << " with color of " << cur.second  << endl;
        vector<P> skipped;
        for(auto i : mp[cur.first]){
            //cout << "visiting " << i.first << " w col " << i.second << endl;
            if(visited[i]==true)continue;
            if(cur.second == i.second){
                skipped.push_back(i);
                continue;
            }
            //cout << "successed!" << endl;
            visited[i]=true;
            dist[i.first] = min(dist[i.first],dis.second+1);
            q.push({i,dis.second + 1});
        }
        swap(skipped,mp[cur.first]);
    }
    if(dist[N-1] == 1LL<<50){
        cout << -1 << endl;
    }else{
        cout << dist[N-1] << endl;
    }
}