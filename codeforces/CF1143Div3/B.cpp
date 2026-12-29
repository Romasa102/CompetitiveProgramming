#include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;
int main(){
    ll  t;
    cin >> t;
    rep(_,t){
        ll n,m;
        cin >> n >> m;
        vector<string> s(n);
        rep(i,n)cin >> s[i];

        vector<P> numOfBlock(n);
        rep(i,n){
            ll cur = 0;
            rep(j,m){
                if(s[i][j] == '#'){
                    cur++;
                }
            }
            numOfBlock[i]={cur,i};
        }
        sort(numOfBlock.begin(),numOfBlock.end(),greater<P>());
        vector<string> finalW;
        rep(i,n){
            finalW.push_back(s[numOfBlock[i].second]);
        }
        bool work = true;
        rep(j,m){
            bool haveEnded = false;
            rep(i,n){
                if(finalW[i][j] == '.' && !haveEnded){
                    haveEnded = true;
                }else if(finalW[i][j] == '#' && haveEnded){
                    work = false;
                }
            }
        }
        if(work){
            cout << "YES" << endl;
        }else{
            cout << "NO" << endl;
        }
    }
}