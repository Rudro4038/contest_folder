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
    string s ;cin >> s; 
    ll n = s.size(); 
    ll l=0,r=n-1; 
    for(; l<n-1; l++){
        if(s[l]==s[l+1]) break;
    }
    
    for(; r>0; r--){
        if(s[r]==s[r-1]) break;
    }
    debug(l,r);
    
    ll len = r-l-1;
    if(len<=0){
        cout << "YES\n";
        return;
    }
    
    reverse(s.begin()+l+1,s.begin()+r);
    debug(s);
    
    l=0;
    for(; l<n-1; l++){
        if(s[l]==s[l+1]){
            break;
        }
    }
    if(l==n-1){
        cout << "YES\n";
        return;
    }

    reverse(s.begin()+l+1,s.begin()+r);


    rep(i,l+1,r) s[i] = s[i]=='a'?'b':'a';
    debug(s);

    reverse(s.begin()+l+1,s.begin()+r);

    debug(s);
    
    l=0;
    for(; l<n-1; l++){
        if(s[l]==s[l+1]){
            break;
        }
    }
    if(l==n-1){
        cout << "YES\n";
        return;
    }

    cout << "NO" << nl;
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