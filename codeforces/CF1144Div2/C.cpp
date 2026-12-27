#include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;


struct MaxTree {
	typedef P T;
	static constexpr T unit = {LONG_LONG_MIN,-1};
	T f(T a, T b) { return (a.first > b.first) ? a : b; } // (any associative fn)
	vector<T> s; ll n;
	MaxTree(ll n = 0, T def = unit) : s(2*n, def), n(n) {}
	void update(ll pos, T val) {
		for (s[pos += n] = val; pos /= 2;)
			s[pos] = f(s[pos * 2], s[pos * 2 + 1]);
	}
	T query(ll b, ll e) { // query [b, e)
		T ra = unit, rb = unit;
		for (b += n, e += n; b < e; b /= 2, e /= 2) {
			if (b % 2) ra = f(ra, s[b++]);
			if (e % 2) rb = f(s[--e], rb);
		}
		return f(ra, rb);
	}
};

struct MinTree {
	typedef P T;
	static constexpr T unit = {LONG_LONG_MAX,-1};
	T f(T a, T b) { return (a.first < b.first) ? a : b; } // (any associative fn)
	vector<T> s; ll n;
	MinTree(ll n = 0, T def = unit) : s(2*n, def), n(n) {}
	void update(ll pos, T val) {
		for (s[pos += n] = val; pos /= 2;)
			s[pos] = f(s[pos * 2], s[pos * 2 + 1]);
	}
	T query(ll b, ll e) { // query [b, e)
		T ra = unit, rb = unit;
		for (b += n, e += n; b < e; b /= 2, e /= 2) {
			if (b % 2) ra = f(ra, s[b++]);
			if (e % 2) rb = f(s[--e], rb);
		}
		return f(ra, rb);
	}
};

int main(){
    ll t;
    cin >> t;
    rep(_,t){
        ll n,q;
        cin >> n >> q;
        vector<ll> a(n);
        rep(i,n)cin >> a[i];
        MinTree mnt = MinTree(n);
        MaxTree mxt = MaxTree(n);
        rep(i,n){
            mnt.update(i,{a[i],i});
            mxt.update(i,{a[i],i});
        }
        rep(_,q){
            ll task;
            cin >> task;
            if(task == 1){
                ll p,v;
                cin >> p >> v;
                p--;
                mnt.update(p,{v,p});
                mxt.update(p,{v,p});
            }else{
                ll x;
                cin >> x;
                P mntv = mnt.query(0,n);
                P mxtv = mxt.query(0,n);
                if(mntv.first > x || mxtv.first < x){
                    cout << -1 << endl;
                    continue;
                }

                ll left = 0;
                ll right = n-1;
                while(left + 1 < right){
                    ll mid = (left + right)/2;
                    
                    mntv = mnt.query(left,mid+1);
                    mxtv = mxt.query(left,mid+1);
                    
                    if(mntv.first > x || mxtv.first < x){
                        //it didnt work in left-mid therefore
                        left = mid;
                    }else{
                        right = mid;
                    }
                }
                cout << left +1 << endl;
            }
        }
    }
}