    #include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;
//return pair of {a,b}
// a = if we dont put line between from and at and 
//     for this one we ask for all the destination from at except FROM and get the sum of first value of the dfs and add first-second

// b = if we do *
//     for this one we ask for all the destination from at except FROM and get the sum of first value of the dfs

map<ll,vector<ll>> mp;
P dfs(ll from, ll at){
    ll base = 0;
    ll maxDiff = 0;
    for(ll next : mp[at]){
        if(next == from)continue;
        //cout << at << " dispatch " << next << endl;
        P pos = dfs(at,next);
        base += pos.first;
        maxDiff = max(maxDiff, pos.second - pos.first);
    }
    //cout << "at : " << at << "  " << base + maxDiff << " " << base + 1 << endl;
    if(from == -1){
        return {base + maxDiff,0};
    }
    return {base + maxDiff, base + 1};
}
int main(){
    ll n;
    cin >> n;
    rep(i,n-1){
        ll a,b;
        cin >> a >> b;
        a--;b--;
        mp[a].push_back(b);
        mp[b].push_back(a);
        if(a>b){
            swap(a,b);
        }
    }
    P ans = dfs(-1,0);
    cout << max(ans.first,ans.second) << endl;
}