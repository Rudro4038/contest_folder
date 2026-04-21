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

ll MX= INT64_MAX;
ll n,K,ANS=0; 

auto f(vi &t){
    ll k = t.size();
    ll mask = (1<<k) - 1; 
    debug(k);

    map<ll,ll> mp;

    for(ll i=1; i<=mask; i++){
        ll mul = 1, f=1; 
        for(ll j=0; j<t.size(); j++){
            if((i>>j) & 1){
                if(MX/mul <= t[j]) {
                    f=0;
                    break;
                }
                mul*=t[j];
            }
        }
        if(__builtin_popcountll(i) == 1){ debug(i,f,mul);}

        if(mul<=K && f==1) {
            mp[mul]++, ANS++;
            debug(mul,mp[mul]);
        }
        
    }

    vii ans; 
    for(auto [mul,c]: mp) ans.pb({mul,c});

    debug(ans);
    return ans; 
};



void solve() {
    cin >> n >> K;
    vi v(n); cin >> v; 
    vi a,b; 

    rep(i,0,n/2) a.pb(v[i]);
    rep(i,n/2,n) b.pb(v[i]);
    // debug(a,b);


    
    auto l = f(a);
    
    auto r = f(b);
    vi pre_r(r.size()+1);
    rep(i,1,r.size()+1)  pre_r[i] = pre_r[i-1] + r[i-1].ss;

    vi temp; 
    for(auto [x,y]: r ) temp.pb(x);
    temp.pb(INT64_MAX);
    debug(temp);
    debug(pre_r);



    for(auto [mul,c]: l){
        ll y = K/mul ; 
        ll pos = upper_bound(all(temp), y) - temp.begin(); 
        debug(pos);

        ANS += pre_r[pos] * c; 
    }
    cout << ANS <<nl;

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