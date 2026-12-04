#include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;
void prints(vector<string> g){
    for(auto str : g){
        cout << str << endl;
    }
}
int main(){
    ll n;
    cin >> n;
    vector<string> g = {"0","1"};
    vector<string> ans = g;
    rep(i,n-1){
        ans.clear();
        rep(j,g.size()){
            ans.push_back('0' + g[j]);
        }
        rep(j,g.size()){
            ans.push_back('1' + g[g.size()-1-j]);
        }
        g = ans;
    }
    prints(ans);
}