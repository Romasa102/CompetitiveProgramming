#include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;
int main(){
    string s;
    cin >> s;
    vector<char> ss;
    rep(i,s.size()){
        ss.push_back(s[i]);
    }

    set<vector<char>> strSet;
    sort(ss.begin(),ss.end());
    do{
        strSet.insert(ss);
    }while(next_permutation(ss.begin(),ss.end()));
    cout << strSet.size() << endl;
    for(auto vec : strSet){
        rep(i,vec.size()){
            cout << vec[i];
        }cout <<endl;
    }
}