#include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;
vector<ll> up;
vector<ll> childCnt;
map<ll,vector<ll>> mp;
vector<ll> parent;
ll lim;

    ll n;
ll dfs1(ll x){
    ll cnt = 1;
    for(auto i : mp[x]){
        if(i == parent[x])continue;
        parent[i]=x;
        cnt += dfs1(i);
    }
    return childCnt[x] = cnt;
}
vector<ll> ans;
void dfs2(ll x){
    ll up = 0;
    bool work = true;
    for(auto i : mp[x]){
        if(i == parent[x]){
            up = n - childCnt[x];
            if(up > lim){
                work = false;
            }
            continue;
            
        }
        if(childCnt[i] > lim)work = false;
    }
    if(work){
        ans.push_back(x);
    }
}
int main(){
    cin >> n;
    lim = n/2;
    parent.resize(n,-1);
    childCnt.resize(n,0);
    up.resize(n,0);
    rep(i,n-1){
        ll a,b;
        cin >> a >> b;
        a--;b--;
        mp[a].push_back(b);
        mp[b].push_back(a);
    }
    dfs1(0);
    rep(i,n){
        dfs2(i);
    }
    cout << ans[0] + 1<< endl;
}