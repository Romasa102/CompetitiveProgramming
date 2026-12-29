#include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;
map<ll,vector<ll>> mp;
vector<ll> colors;
vector<bool> visited;
vector<ll> c;
set<ll> dfs(ll x){
    set<ll> s;
    s.insert(c[x]);
    for(auto i : mp[x]){
        if(visited[i])continue;
        visited[i]=true;
        set<ll> t = dfs(i);
        if (t.size() > s.size()) swap(s, t);
        s.merge(t);
    }
    colors[x]=s.size();
    return s;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n;
    cin >> n;
    colors.resize(n,-1);
    c.resize(n);
    visited.resize(n,false);
    rep(i,n)cin >> c[i];
    rep(i,n-1){
        ll a,b;
        cin >> a >> b;
        a--;b--;
        mp[a].push_back(b);
        mp[b].push_back(a);
    }
    visited[0]=true;
    dfs(0);
    rep(i,n){
        cout << colors[i] << "\n";
    }
}