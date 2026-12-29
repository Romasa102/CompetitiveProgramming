#include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;

ll n,k;
vector<vector<int>> mp;
vector<int> childCnt;
ll centroid;
vector<bool> removed;
vector<int> partialLength;

vector<int> allLength;
ll centroidOperation(ll x,ll p){
    int mx = 0;
    allLength[0]=1;
    ll numOfK = 0;
    for(auto i : mp[x]){
        if(i==p || removed[i])continue;
        queue<array<ll,3>> q;          // node, parent, dist
        q.push({i, x, 1});
        while(!q.empty()){
            auto [v, par, d] = q.front(); q.pop();
            partialLength.push_back(d);
            if(d == k) continue;
            for(auto u : mp[v])
                if(u != par && !removed[u]) q.push({u, v, d+1});
        }

        for(auto len : partialLength){
            numOfK += allLength[k-len];
        }
        for(auto len : partialLength){
            allLength[len]++;
            mx = max(mx,len);
        }
        partialLength.clear();
    }
    rep(i,mx+10){
        allLength[i]=0;
    }
    return numOfK;
}

ll getSize(ll x, ll p){
    childCnt[x] = 1;
    for(auto i : mp[x]){
        if(i==p || removed[i])continue;
        childCnt[x] += getSize(i,x);
    }
    return childCnt[x];
}

//return size;
ll findCentroid(ll x, ll tree_size, ll p){
    for(auto i : mp[x]){
        if(i == p || removed[i])continue;
        if(childCnt[i] > tree_size/2){
            return findCentroid(i,tree_size,x);
        }
    }
    return x;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> k;
    mp.resize(n);
    rep(i,n-1){
        ll a,b;
        cin >> a >> b;
        a--;b--;
        mp[a].push_back(b);
        mp[b].push_back(a);
    }
    removed.resize(n,0);
    allLength.resize(k+100,0);
    childCnt.resize(n,-1);
    ll ans = 0;
    queue<P> q;
    q.push({0,-1});
    while(!q.empty()){
        P cur = q.front();
        q.pop();
        getSize(cur.first,-1);
        if(childCnt[cur.first] <= k) continue;
        ll centroid = findCentroid(cur.first,childCnt[cur.first],cur.second);
        
        ans += centroidOperation(centroid,cur.second);
        removed[centroid]=true;
        for(auto i : mp[centroid]){
            if(i == cur.second || removed[i])continue;
            q.push({i,centroid});
        }
    }
    cout << ans << "\n";
}
