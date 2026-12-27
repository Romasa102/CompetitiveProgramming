#include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;
int main(){
    ll w;
    cin >> w;
    string s[2];
    cin >> s[0] >> s[1];
    vector<vector<ll>> dp(w,vector<ll>(2,0)); // if u put the last one on j max amount u have for i th
    if(s[0][0] == '.')dp[0][0]=1;
    if(s[1][0] == '.')dp[0][1]=1;
    repp(i,1,w){
        if(s[0][i] == '.'){
            dp[i][0] = max(dp[i-1][0],dp[i-1][1]+1);
        }else{
            dp[i][0] = max(dp[i-1][0],dp[i-1][1]);
        }
        if(s[1][i] == '.'){
            dp[i][1] = max(dp[i-1][1],dp[i-1][0]+1);
        }else{
            dp[i][1] = max(dp[i-1][1],dp[i-1][0]);
        }
    }
    cout << max(dp[w-1][0], dp[w-1][1]) << endl;
}