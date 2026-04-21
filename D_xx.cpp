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
    string a,b; cin >> a >> b ;

    string ta="",tb="";

    for(auto ch: a){
        ta.pb(ch);

        while (ta.size()>=4)
        {
            ll sz = ta.size();
            string age = "";
            age += ta[sz-4]; 
            age += ta[sz-3]; 
            age += ta[sz-2]; 
            age += ta[sz-1]; 

            if(age=="(xx)"){
                ta.pop_back();
                ta.pop_back();
                ta.pop_back();
                ta.pop_back();

                ta.pb('x');
                ta.pb('x');
            }
            else break;
        }
    }
    debug(ta);
    
    for(auto ch: b){
        tb.pb(ch);

        while (tb.size()>=4)
        {
            ll sz = tb.size();
            string age = "";
            age += tb[sz-4]; 
            age += tb[sz-3]; 
            age += tb[sz-2]; 
            age += tb[sz-1]; 

            if(age=="(xx)"){
                tb.pop_back();
                tb.pop_back();
                tb.pop_back();
                tb.pop_back();
                tb.pb('x');
                tb.pb('x');
            }
            else break;
        }
    }
    debug(tb);

    if(ta==tb) cout << "Yes"<<nl;
    else cout << "No" <<nl;

}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int Test = 1;
    cin >> Test;

    while (Test--) 
    {
        solve();
    }
    return 0;
}