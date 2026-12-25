#include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;
map<ll,vector<ll>> mp;
vector<vector<ll>> premp;
vector<ll> dist;
vector<bool> visited;
vector<vector<ll>> up;
vector<ll> startCounter;
vector<ll> endCounter;
vector<ll> ans;
void dfs(ll x){
    for(auto i : premp[x]){
        if(dist[i]!=-1)continue;
        dist[i] = dist[x]+1;
        mp[x].push_back(i);
        up[i][0]=x;
        dfs(i);
    }
}
void dfs2(ll x,ll cur){
    ll val = cur + startCounter[x];
    ans[x] = val;
    val -= endCounter[x];
    for(auto i : mp[x]){
        dfs2(i,val);
    }
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n,m;
    cin >> n >> m;
    premp.resize(n,vector<ll>());
    endCounter.resize(n,0);
    startCounter.resize(n,0);
    up.resize(n,vector<ll>(19,-1));
    ans.resize(n,0);
    repp(i,1,n){
        ll a,b;
        cin >> a >> b;
        a--;b--;
        premp[a].push_back(b);
        premp[b].push_back(a);
    }
    up[0][0]=-1;
    dist.resize(n,-1);
    dist[0]=0;
    dfs(0);
    repp(j,1,19){
        rep(i,n){
            if(up[i][j-1]==-1){
                up[i][j]=-1;
                continue;
            }
            up[i][j] = up[up[i][j-1]][j-1];
        }
    }
    rep(_,m){
        ll a,b;
        cin >> a >> b;
        a--;b--;
        endCounter[a]--;
        endCounter[b]--;
        if(dist[a] > dist[b])swap(a,b);
        ll k = dist[b]-dist[a];
        ll ans = k;
        ll ded = 18;
        ll cur = 1LL<<18;
        while(k>0 && b!=-1){
            if(k<cur){
                cur/=2;
                ded--;
                continue;
            }
            k-=cur;
            b = up[b][ded];
        }
        if(a==b){
            startCounter[a]++;
        }else{
            ll ded = 18;
            ll cur = 1LL<<18;
            while(ded >= 0 && a!=b){
                if(up[b][ded] != up[a][ded]){
                    a = up[a][ded];
                    b = up[b][ded];
                    ans += cur * 2;
                }
                ded--;
                cur /= 2;
            }
            if(a==b){
                startCounter[a]++;
            }else{
                a = up[a][0];
                b = up[b][0];
                startCounter[a]++;
            }
        }
    }
    dfs2(0,0);
    rep(i,n){
        cout << ans[i] << " ";
    }cout << endl;
}
