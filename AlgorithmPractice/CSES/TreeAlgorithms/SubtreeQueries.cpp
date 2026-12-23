#include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;


struct Tree {
	typedef ll T;
	static constexpr T unit = INT_MIN;
	T f(T a, T b) { return (a + b); } // (any associative fn)
	vector<T> s; int n;
	Tree(int n = 0, T def = unit) : s(2*n, def), n(n) {}
	void update(int pos, T val) {
		for (s[pos += n] = val; pos /= 2;)
			s[pos] = f(s[pos * 2], s[pos * 2 + 1]);
	}
	T query(int b, int e) { // query [b, e)
		T ra = unit, rb = unit;
		for (b += n, e += n; b < e; b /= 2, e /= 2) {
			if (b % 2) ra = f(ra, s[b++]);
			if (e % 2) rb = f(s[--e], rb);
		}
		return f(ra, rb);
	}
};


vector<ll> storeOrder;
vector<ll> childCount;
map<ll,vector<ll>> mp;
ll dfs(ll x){
    storeOrder.push_back(x);
    childCount[x]=1;
    for(auto i : mp[x]){
        if(childCount[i]!=-1)continue;
        childCount[x] += dfs(i);
    }
    return childCount[x];
}
int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n,q;
    cin >> n >> q;
    Tree tr(n,0);
    childCount.resize(n,-1);
    ll v[n];
    rep(i,n)cin >> v[i];
    rep(i,n-1){
        ll a,b;
        cin >> a >> b;
        a--;b--;
        mp[a].push_back(b);
        mp[b].push_back(a);
    }
    dfs(0);
    vector<ll> storedAt(n,0);
    rep(i,n){
        tr.update(i,v[storeOrder[i]]);
        storedAt[storeOrder[i]]=i; 
    }

    // rep(i,n){
    //     cout << storedAt[i] << " ";
    // }cout << endl;
    // rep(i,n){
    //     cout << childCount[i] << " ";
    // }cout << endl;

    rep(_,q){
        ll task;
        cin >> task;
        if(task == 1){
            ll s,x;
            cin >> s >> x;
            s--;
            tr.update(storedAt[s],x);
        }else{
            ll s;
            cin >> s;
            s--;
            cout <<tr.query(storedAt[s],storedAt[s] + childCount[s]) << "\n";
        }
    }
}