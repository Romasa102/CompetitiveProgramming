#include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)

template <class T> struct Point {
    typedef Point P;
    T x,y;
    explicit Point( T x =0,T y=0) : x(x),y(y) {}
    bool operator< (P p) const { return tie(x,y) < tie(p.x,p.y);}
    bool operator== (P p) const { return tie(x,y)==tie(p.x,p.y);}
    P operator+ (P p) const {return P(x+p.x,y+p.y);}
    P operator- (P p) const {return P (x-p.x,y-p.y);}
    P operator* (T d) const {return P(x*d, y*d);}
    P operator/ (T d) const {return P (x/d, y/d);}
    T dot (P p) const { return x * p.x + y * p.y;}
    T cross (P p) const { return x * p.y - y * p.x; }
    T cross (P a, P b) const {return (a-*this).cross(b-*this);}
    T dist2() const {return x*x + y*y;}
    double dist() const {return sqrt((double) dist2());}
    double angle() const {return atan2(y,x);}
    P unit() const {return *this/dist();}
    P perp() const {return P(-y,x); }
    P normal() const {return perp().unit(); }
    P rotate(double a) const{
        return P(x*cos(a) - y*sin(a),x*sin(a)+y*cos(a));}
    friend ostream& operator<<(ostream& os, P p){
        return os << "(" << p.x << "," << p.y << ")"; }
};

using P = Point<ll>;
int main(){
    ll R,C;
    cin >> R >> C;
    ll N;
    cin >> N;
    P points[N];
    int exists[R+1][C+1];
    rep(i,R+1)rep(j,C+1)exists[i][j]=false;
    rep(i,N){
        cin >> points[i].x >> points[i].y;
        exists[points[i].x][points[i].y] = i+1; 
    }
    ll fans = 0;
    sort(points,points+N);
    vector<ll> visited(N,false);
    rep(i,N){
        //if(visited[i])continue;
        //visited[i]=true;
        rep(j,N){
            //if(visited[j])continue;
            if(i==j)continue;
            ll ans = 0;
            P cur = points[i];
            P diff = (points[j] - points[i]);
            P revdiff = P(-diff.x,-diff.y);
            if(diff.x < 0){
                continue;
            }
            bool work = true;
            while(cur.x <= R && cur.y <= C && cur.x > 0 && cur.y > 0){
                if(exists[cur.x][cur.y]){
                    //cout << cur << " ";
                    //visited[exists[cur.x][cur.y]-1]=true;
                    cur = cur + revdiff;
                }else{
                    work = false;
                    break;
                }
            }
            if(work==false)continue;
            cur = cur+diff;
            ans = 0;
            //cout << cur << "with diff of " << diff << " : ";
            while(cur.x <= R && cur.y <= C && cur.x > 0 && cur.y > 0){
                if(exists[cur.x][cur.y]){
                    //cout << cur << " ";
                    //visited[exists[cur.x][cur.y]-1]=true;
                    ans++;
                    cur = cur + diff;
                }else{
                    work = false;
                    break;
                }
            }
            //cout << endl;
            if(work){
                fans = max(fans,ans);
            }
        }
    }
    if(fans < 3){
        cout << 0 << endl;
        return 0;
    }
    cout << fans << endl;
}