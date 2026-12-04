#include <bits/stdc++.h>
using namespace std;
#define repp(i, c, n) for (ll i = c; i < (n); ++i)
using ll = long long;
#define rep(i,n) for(ll i = 0; i < (n); ++i)
using P = pair<ll,ll>;
unordered_map<string,pair<string,P> > par;
queue<vector<vector<ll>>> state;
string endPos;
string print_state(vector<vector<ll>> cur){
    string output = "";
    // cout << "{" << " ";
    rep(i,cur[0].size()){
        output+=(cur[0][i]);
        output += " ";
        // cout << cur[0][i] << ", ";
    }
    // cout << "}" << " ";
    // cout << "{" << " ";
    output += ',';
    rep(i,cur[1].size()){
        output+=(cur[1][i]);
        output += " ";
        // cout << cur[1][i] << ", ";
    }
    // cout << "}" << " ";
    // cout << "{" << " ";
    output += ',';
    rep(i,cur[2].size()){
        output+=(cur[2][i]);
        output += " ";
        // cout << cur[2][i] << ", ";
    }
    // cout << "}" << " " << endl;
    return output;
}
void move_if_possible(vector<vector<ll>> cur, ll source, ll dest){
    if(cur[source].empty())return;
    ll moving = cur[source].back();
    if(cur[dest].empty() || cur[dest].back() > cur[source].back()){
        auto next = cur;
        next[source].pop_back();
        next[dest].push_back(moving);
        if(par.find(print_state(next)) == par.end()){
            //cout << "moved " << moving <<" from " << source << " to " << dest << endl; 
            //print_state(cur);
            //cout << "to " << endl;
            //print_state(next);
            par[print_state(next)] = {print_state(cur),{source+1,dest+1}};
            state.push(next);
            if(print_state(next) == endPos){
                queue<vector<vector<ll>>> empty;
                swap(state,empty);
                return;
            }
        }
    }
}
int main(){
    ll n;
    cin >> n;
    vector<ll> init;    
    endPos = print_state({{},{},init});

    rep(i,n){
        init.push_back(n-i);
    }
    vector<vector<ll>> startPos = {init,{},{}};
    par[print_state(startPos)] = {{{}},{0,0}};
    state.push(startPos);
    while(!state.empty()){
        auto cur = state.front();
        state.pop();
        //move first 
        move_if_possible(cur,0,1);
        move_if_possible(cur,0,2);
        move_if_possible(cur,1,2);
        move_if_possible(cur,1,0);
        move_if_possible(cur,2,0);
        move_if_possible(cur,2,1);

        if(par.find(endPos) != par.end())break;
    }
    vector<P> ans;
    //cout << "------ANS------" << endl;
    while(endPos != print_state(startPos)){
        //print_state(cur);
        ans.push_back(par[endPos].second);
        endPos = par[endPos].first;
    }
    cout << ans.size() << endl;
    while(!ans.empty()){
        cout << ans.back().first << " " << ans.back().second << endl;
        ans.pop_back();
    }
}