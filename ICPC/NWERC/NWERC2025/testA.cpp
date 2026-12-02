#include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;
int main(){
    vector<ll> a;
    repp(i,1,6){
        a.push_back(i);
    }
    do{
        map<vector<ll>, pair<vector<ll>,P>> parents;
        //for one permutation list of permutation it can lead to
        vector<ll> Acopy = a;
        queue<vector<ll>> q;
        q.push(Acopy);
        parents[Acopy] = {{0},{1,1}};
        while(q.front() != vector<ll>{1,2,3,4,5}){
            vector<ll> cur = q.front();
            q.pop();
            rep(i,3){
                rep(j,3){
                    //switch i to j;
                    vector<ll> b = cur;
                    queue<ll> num;
                    ll tmp[3];
                    tmp[0] = cur[i];
                    tmp[1] = cur[i+1];
                    tmp[2] = cur[i+2];
                    rep(k,5){
                        if(cur[k] != tmp[0] && cur[k]!= tmp[1] && 
                        cur[k] != tmp[2]){
                            num.push(cur[k]);
                        }
                    }
                    cout << i << j << " is swapped" << endl;
                    cout << "loop start" << endl;
                    rep(k,5){
                        if(k==j){
                            rep(i,2){
                                b[k] = tmp[i];
                                k++;
                            }
                            b[k] = tmp[2];
                            continue;
                        }
                        b[k] = num.front();
                        num.pop();
                    }
                    cout << "loop worked orig permutation is " << endl;
                    rep(i,cur.size()){
                        cout << cur[i] << " ";
                    }cout << endl;
                    cout << "loop worked new permutation is " << endl;
                    rep(i,b.size()){
                        cout << b[i] << " ";
                    }cout << endl;
                    if(parents.find(b) == parents.end()){  
                        parents[b] = {cur,{i,j}};
                        q.push(b);
                        continue;
                    }
                }
            }
        }
        vector<P> ans;
        vector<ll> cur = q.front();
        while(cur != a){
            ans.push_back(parents[cur].second);
            cur = parents[cur].first;
        }
        reverse(ans.begin(),ans.end());
        rep(i,a.size()){
            cout << a[i] << " ";
        }cout << endl;
        rep(i,ans.size()){
            cout << ans[i].first << " " << ans[i].second << endl;
        }
    }while(next_permutation(a.begin(),a.end()));
}