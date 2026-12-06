#include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;
int main(){
    ll N;
    cin >> N;
    ll A[N][N];
    rep(i,N)rep(j,N)cin >> A[i][j];
    queue<pair<ll,P>> q;
    q.push({0,{0,0}});
    ll xs[4] = {1,-1,0,0};
    ll ys[4] = {0,0,-1,1};
    vector<vector<ll>> dist(N,vector<ll>(N,-1));
    dist[0][0]=1;
    while(!q.empty()){
        auto cur = q.front();
        q.pop();
        int odd = (cur.first);
        ll x = cur.second.first;
        ll y = cur.second.second;
        rep(i,4){
            ll newX = x + xs[i];
            ll newY = y + ys[i];
            if(newX < 0 || newX >= N || newY < 0 || newY >= N)continue;
            if(odd){
                if(A[newX][newY] > A[x][y] && dist[newX][newY] == -1){
                    q.push({0,{newX,newY}});
                    dist[newX][newY] = dist[x][y]+1;
                }
            }else{
                if(A[newX][newY] < A[x][y] && dist[newX][newY] == -1){
                    q.push({1,{newX,newY}});
                    dist[newX][newY] = dist[x][y]+1;
                }
            }
        }
    }
    cout << dist[N-1][N-1] << endl;
}