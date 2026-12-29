#include <bits/stdc++.h>
#include <cassert>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;
#define sz(x) x.size()
using vi = vector<int>;
/**
 * Author: chilli, pajenegod
 * Date: 2020-02-20
 * License: CC0
 * Source: Folklore
 * Description: Data structure for computing lowest common ancestors in a tree
 * (with 0 as root). C should be an adjacency list of the tree, either directed
 * or undirected.
 * Time: $O(N \log N + Q)$
 * Status: stress-tested
 */
/**
 * Author: Johan Sannemo, pajenegod
 * Date: 2015-02-06
 * License: CC0
 * Source: Folklore
 * Description: Range Minimum Queries on an array. Returns
 * min(V[a], V[a + 1], ... V[b - 1]) in constant time.
 * Usage:
 *  RMQ rmq(values);
 *  rmq.query(inclusive, exclusive);
 * Time: $O(|V| \log |V| + Q)$
 * Status: stress-tested
 */
template<class T>
struct RMQ {
	vector<vector<T>> jmp;
	RMQ(const vector<T>& V) : jmp(1, V) {
		for (int pw = 1, k = 1; pw * 2 <= sz(V); pw *= 2, ++k) {
			jmp.emplace_back(sz(V) - pw * 2 + 1);
			repp(j,0,sz(jmp[k]))
				jmp[k][j] = min(jmp[k - 1][j], jmp[k - 1][j + pw]);
		}
	}
	T query(int a, int b) {
		assert(a < b); // or return inf if a == b
		int dep = 31 - __builtin_clz(b - a);
		return min(jmp[dep][a], jmp[dep][b - (1 << dep)]);
	}
};

struct LCA {
	ll T = 0;
	vector<ll> time, path, ret;
	RMQ<ll> rmq;

	LCA(vector<vector<ll>>& C) : time(sz(C)), rmq((dfs(C,0,-1), ret)) {}
	void dfs(vector<vector<ll>>& C, int v, int par) {
		time[v] = T++;
		for (int y : C[v]) if (y != par) {
			path.push_back(v), ret.push_back(time[v]);
			dfs(C, y, v);
		}
	}

	int lca(int a, int b) {
		if (a == b) return a;
		tie(a, b) = minmax(time[a], time[b]);
		return path[rmq.query(a, b)];
	}
	//dist(a,b){return depth[a] + depth[b] - 2*depth[lca(a,b)];}
};

struct Tree {
	typedef int T;
	static constexpr T unit = INT_MIN;
	T f(T a, T b) { return max(a, b); } // (any associative fn)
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


vector<ll> val;
vector<vector<ll>> connection;
vector<ll> head;
vector<ll> ind;
vector<ll> childCnt;
ll counter;
vector<ll> parent;
Tree segT;
ll dfs1(ll x){
    childCnt[x]=1;
    for(auto i : connection[x]){
        if(childCnt[i]!=-1)continue;
		parent[i] = x;
        childCnt[x] += dfs1(i);
    }
    return childCnt[x];
}

void dfs2(ll x){
	ll largestInd = -1;
	ll largestVal = 0;
	ind[x]=counter;
	counter++;
	for(auto i : connection[x]){
		if(i == parent[x])continue;
		head[i]=i;
		if(childCnt[i] > largestVal){
			largestVal = childCnt[i];
			largestInd = i;
		}
	}
	if(largestInd == -1){
		//leaf
		return;
	}
	ind[largestInd] = ind[x]+1;
	head[largestInd] = head[x];
	dfs2(largestInd);
	for(auto i : connection[x]){
		if(i == parent[x])continue;
		if(i == largestInd)continue;
		dfs2(i);
	}
}
//x is closer to root. x and y is on same subtree (if u go along y u can get to x)
ll maxBetween(ll x,ll y){
	if(head[x] == head[y]){
		return segT.query(ind[x], ind[y]+1);
	}
	ll cur = segT.query(ind[head[y]], ind[y]+1);
	y = parent[head[y]];
	return max(cur, maxBetween(x,y));
}

int main(){


    ios::sync_with_stdio(false);
    cin.tie(nullptr);


    ll n,q;
    cin >> n >> q;
    val.resize(n);
    childCnt.resize(n,-1);
	segT = Tree(n);
	parent.resize(n);
	head.resize(n);
	ind.resize(n);
    rep(i,n){
        cin >> val[i];
    }
    connection.resize(n);
    rep(i,n-1){
        ll a,b;
        cin >> a >> b;
        a--;b--;
        connection[a].push_back(b);
        connection[b].push_back(a);
    }
    LCA lc = LCA(connection);
	dfs1(0);
	dfs2(0);
	rep(i,n){
		segT.update(ind[i],val[i]);
	}
	rep(i,q){
		ll task = 0;
		cin >> task;
		if(task == 1){
			ll s,x;
			cin >> s >> x;
			s--;
			segT.update(ind[s],x);
		}
		else{
			ll a,b;
			cin >> a >> b;
			a--;b--;
			ll lcI = lc.lca(a,b);
			cout << max(maxBetween(lcI,a),maxBetween(lcI,b)) << "\n";
		}
	}
}