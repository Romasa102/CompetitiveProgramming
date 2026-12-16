#include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;

map<ll,vector<ll>> mp;
vector<ll> dist1;
vector<ll> dist2;
vector<ll> up;
vector<bool> visited;
ll dfs1(ll x){
    priority_queue<ll> dists;
    for(ll i : mp[x]){
        if(visited[i])continue;
        visited[i]=true;
        ll cur = dfs1(i);
        dists.push(cur + 1);
    }
    if(dists.empty()){
        dist1[x]=0;
        dist2[x]=0;
        return 0;
    }
    dist1[x] = dists.top();
    dists.pop();
    if(dists.empty()){
        dist2[x]=0;
        return dist1[x];
    }
    dist2[x] = dists.top();
    return dist1[x];
}

void dfs2(ll p){
    for(auto x : mp[p]){
        if(up[x]!=-1)continue;
        if(dist1[p] == dist1[x]+1){
            up[x] = max(up[p] + 1, dist2[p] + 1);
        }else{
            up[x] = max(dist1[p]+1, up[p]+1);
        }
        dfs2(x);
    }
}

int main(){
    ll n;
    cin >>n;

    rep(i,n-1){
        ll a,b;
        cin >> a >> b;
        a--;
        b--;
        mp[a].push_back(b);
        mp[b].push_back(a);
    }
    dist1.resize(n,-1);
    dist2.resize(n,-1);
    up.resize(n,-1);
    visited.resize(n,false);
    visited[0]=true;
    dfs1(0);
    up[0]=0;
    dfs2(0);
    rep(i,n){
        cout << max({dist1[i] , dist2[i] , up[i]}) << " ";
    }cout << endl;
}