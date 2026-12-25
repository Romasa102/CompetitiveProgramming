#include <bits/stdc++.h>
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

/**
 * Author: Simon Lindholm
 * Date: 2016-10-08
 * License: CC0
 * Source: me
 * Description: Segment tree with ability to add or set values of large intervals, and compute max of intervals.
 * Can be changed to other things.
 * Use with a bump allocator for better performance, and SmallPtr or implicit indices to save memory.
 * Time: O(\log N).
 * Usage: Node* tr = new Node(v, 0, sz(v));
 * Status: stress-tested a bit
 */
// Either globally or in a single class:
static char buf[450 << 20];
void* operator new(size_t s) {
	static size_t i = sizeof buf;
	assert(s < i);
	return (void*)&buf[i -= s];
}
void operator delete(void*, size_t) {}


const ll inf = 4e18;
struct Node {
	Node *l = 0, *r = 0;
	ll lo, hi, mset = inf, madd = 0, val = -inf;
	Node(ll lo,ll hi):lo(lo),hi(hi){} // Large llerval of -inf
	Node(vector<ll>& v, ll lo, ll hi) : lo(lo), hi(hi) {
		if (lo + 1 < hi) {
			ll mid = lo + (hi - lo)/2;
			l = new Node(v, lo, mid); r = new Node(v, mid, hi);
			val = max(l->val, r->val);
		}
		else val = v[lo];
	}
	ll query(ll L, ll R) {
		if (R <= lo || hi <= L) return -inf;
		if (L <= lo && hi <= R) return val;
		push();
		return max(l->query(L, R), r->query(L, R));
	}
	void set(ll L, ll R, ll x) {
		if (R <= lo || hi <= L) return;
		if (L <= lo && hi <= R) mset = val = x, madd = 0;
		else {
			push(), l->set(L, R, x), r->set(L, R, x);
			val = max(l->val, r->val);
		}
	}
	void add(ll L, ll R, ll x) {
		if (R <= lo || hi <= L) return;
		if (L <= lo && hi <= R) {
			if (mset != inf) mset += x;
			else madd += x;
			val += x;
		}
		else {
			push(), l->add(L, R, x), r->add(L, R, x);
			val = max(l->val, r->val);
		}
	}
	void push() {
		if (!l) {
			ll mid = lo + (hi - lo)/2;
			l = new Node(lo, mid); r = new Node(mid, hi);
		}
		if (mset != inf)
			l->set(lo,hi,mset), r->set(lo,hi,mset), mset = inf;
		else if (madd)
			l->add(lo,hi,madd), r->add(lo,hi,madd), madd = 0;
	}
};

vector<ll> val;
vector<vector<ll>> connection;
vector<ll> childCnt;
vector<ll> pathSum;
vector<ll> dfsOrder;
ll dfs(ll x,ll totalSum){
    childCnt[x]=1;
    dfsOrder.push_back(x);
    pathSum[x] = totalSum + val[x];
    for(auto i : connection[x]){
        if(childCnt[i]!=-1)continue;
        childCnt[x] += dfs(i,pathSum[x]);
    }
    return childCnt[x];
}

int main(){
    ll n,q;
    cin >> n >> q;
    val.resize(n);
    childCnt.resize(n,-1);
    pathSum.resize(n,0);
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
    vector<ll> atInd(n);
    dfs(0,0);
    vector<ll> reorderedPathSum(n);
    rep(i,n){
        atInd[i] = dfsOrder[i];
    }
    rep(i,n){
        reorderedPathSum[atInd[i]]=pathSum[i];
    }
    rep(i,n){
        cout << pathSum[i] << " ";
    }cout << endl;
    Node* tr = new Node(reorderedPathSum, 0, sz(reorderedPathSum));
    rep(m,q){
        ll task;
        cin >> task;
        if(task == 1){
            ll s,x;
            cin >> s >> x;
            s--;
            //change stuff at s to x
            tr->add(atInd[s],atInd[s] + childCnt[s], x-val[s]);
            val[s] = x;
        }else{
            ll a,b;
            cin >> a >> b;
            a--;b--;
            ll lcaI = lc.lca(a,b);
            ll lcaV = 2 * tr->query(atInd[lcaI],atInd[lcaI]+1);
            ll aV = tr->query(atInd[a],atInd[a]+1);
            ll bV = tr->query(atInd[b],atInd[b]+1);
            cout << "aV is " << aV << " bV is " << bV << " cV is " << lcaV << endl; 
            cout << aV+bV-lcaV << "\n";
        }
    }
}