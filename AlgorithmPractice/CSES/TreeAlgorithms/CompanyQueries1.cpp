#include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;
int main(){
    ll n,q;
    cin >> n >> q;
    vector<vector<ll>> up(n,vector<ll>(19,-1));
    repp(i,1,n){
        ll b;
        cin >> b;
        b--;
        up[i][0]=b;
    }
    up[0][0]=-1;
    repp(j,1,19){
        rep(i,n){
            if(up[i][j-1]==-1){
                up[i][j]=-1;
                continue;
            }
            up[i][j] = up[up[i][j-1]][j-1];
        }
    }
    rep(_,q){
        ll x,k;
        cin >> x >> k;
        x--;
        ll ded = 18;
        ll cur = 1LL<<18;
        while(k>0 && x!=-1){
            if(k<cur){
                cur/=2;
                ded--;
                continue;
            }
            k-=cur;
            x = up[x][ded];
        }
        if(x != -1){
            cout << x+1 << endl;
        }else{
            cout << x << endl;
        }
    }
}