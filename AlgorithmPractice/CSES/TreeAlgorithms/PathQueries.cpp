#include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;
vector<ll> pathSum;
vector<ll> val;
map<ll,vector<ll>> mp;
vector<ll> visitOrd;
vector<ll> childSize;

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

ll dfs(ll x, ll curSum){
    visitOrd.push_back(x);
    childSize[x]=1;
    pathSum[x] = curSum + val[x];
    for(auto i : mp[x]){
        if(childSize[i]!=-1)continue;
        childSize[x] += dfs(i,pathSum[x]);
    }
    return childSize[x];
}
int main(){

    ios::sync_with_stdio(false);
    cin.tie(nullptr);


    ll n,q;
    cin >> n >> q;
    val.resize(n);
    childSize.resize(n,-1);
    rep(i,n){
        cin >> val[i];
    }
    rep(i,n-1){
        ll a,b;
        cin >> a >>  b;
        a--;b--;
        mp[a].push_back(b);
        mp[b].push_back(a);
    }
    vector<ll> atInd(n);
    pathSum.resize(n);
    dfs(0,0);

    rep(i,n){
        atInd[visitOrd[i]]=i;
    }
    vector<ll> reorderedPathSum(n);
    rep(i,n){
        reorderedPathSum[atInd[i]]=(pathSum[i]);
        // cout << pathSum[i] << " ";
    }
    Node* tr = new Node(reorderedPathSum, 0, n);

    // rep(i,n){
    //     cout << tr->query(atInd[i],atInd[i]+1) << " ";
    // }cout << endl;
    rep(_,q){
        ll task;
        cin >> task;
        if(task == 1){
            ll s,x;cin >> s >> x;
            s--;
            ll pos = atInd[s];
            tr->add(pos,pos+childSize[s],x- val[s]);
            val[s]=x;
        }else{
            ll s;
            cin >> s;s--;
            ll pos = atInd[s];
            cout << tr->query(pos,pos+1) << "\n";
        }
    }
    
}