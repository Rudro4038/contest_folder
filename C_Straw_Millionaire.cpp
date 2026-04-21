#include <bits/stdc++.h>

using namespace std;
#define vi vector<ll>
#define vii vector<pair<ll, ll>>
#define ii pair<ll, ll>
using ll = long long int;
#define pb push_back
#define ss second
#define ff first
#define rep(i,a,b) for (int i=(int)(a);i<(int)(b);i++)
#define nl "\n"
#define br cout << "\n";
#define all(a) a.begin(), a.end()
mt19937 RNG(chrono::steady_clock::now().time_since_epoch().count());
// #define mod 419
// #define mod 1000000007
// #define mod 10000000002065383
const int N = 2e5 + 100;
// const int M = 1000000000;

#ifndef ONLINE_JUDGE
#include "bits/debug.h"
#else
#define debug(...) 42
#endif

template<typename T>
istream& operator>>(istream& in, vector<T>& v) {
    for (auto& elem : v) {
        in >> elem;
    }
    return in;
}

void print(vi &v)
{
    for (auto x : v)
        cout << x << " ";
    cout << endl;
}

void solve() {
    ll n,m; cin>>n>>m; 
    vi g[n+1]; 
    rep(i,0,m){
        ll u,v; cin >> u>> v; 
        g[u].pb(v); 
    } 

    set<ll> st; 
    vi vis(n+10);

    function <void(ll)> dfs=[&]( ll s)->void{
        vis[s]=1; 
        st.insert(s);
        for(auto nd: g[s]){
            if(vis[nd]==0){
                dfs(nd);
            }
        }
    };

    dfs(1); 
    cout<<st.size()<<nl;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int Test = 1;
    // cin >> Test;

    while (Test--) 
    {
        solve();
    }
    return 0;
}