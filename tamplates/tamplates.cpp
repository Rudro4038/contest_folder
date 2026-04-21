#include <iostream>
#include <vector>
#include <map>
#include <array>
#include <algorithm>
#include <cmath>

using namespace std;
#define vi vector<ll>
#define ii pair<int, int>
#define vii vector<pair<int, int>>
using ll = long long int;
#define pb push_back
#define ss second
#define ff first
#define fl(i, n) for (ll i = 0; i < n; i++)
#define fl1(i, n) for (ll i = 1; i < n; i++)
#define flc(a, b) for (ll i = a; i <= b; i++)
#define nl "\n"
#define br cout << "\n";
#define all(a) a.begin(), a.end()
#define LSOne(x) ((x) & -(x))
#define eps 1e-9
// #define mod 1000000007

// const int N = 1000005;
const int N = 105;

void print(vi &v)
{
    for (auto x : v)
        cout << x << " ";
    cout << endl;
}

// MEX RELATED
ll calcMex(vi v)
{
    sort(v.begin(), v.end());
    v.erase(unique(v.begin(), v.end()), v.end());
    ll n = ll(v.size());
    for (int i = 0; i < n; ++i)
        if (v[i] != i)
            return i;
    return n;
}

// NUMBER THEORY
ll f(ll a, ll b)
{
    if (a > b)
        swap(a, b);
    if (a == b)
        return a;
    ll ans = ((a + b) * (abs(a - b) + 1)) / 2;
    return ans;
}



ll kadane(vi &v)
{
    ll sum = 0;
    ll ans = 0;
    for (auto x : v)
    {
        if (sum + x > 0)
            sum += x;
        else
            sum = 0;
        ans = max(ans, sum);
    }

    return ans;
}

// C++ implementation to find nCr

// Function to find the nCr
ll nCr(int n, int r)
{
    long long p = 1, k = 1;

    if (n - r < r)
        r = n - r;

    if (r != 0)
    {
        while (r)
        {
            p *= n;
            long long m = std::gcd(p, k);
            long long m = __gcd(p, k);
            p /= m;
            k /= m;

            n--;
            r--;
        }
    }

    else
        p = 1;
    return p;
}

// Function to get square root
ll root(ll mid)
{
    ll l = 0, r = 1e9;

    while (l <= r)
    {
        ll m = (l + r) / 2;

        ll temp = 1;
        flc(1, 3) temp *= m;
        if (temp > mid)
            r = m - 1;
        else
            l = m + 1;
    }
    // cout << l << ' '<< r;
    return r;
}

// Utilities
bool isPalindrome(string &s)
{
    int l = 0, r = s.length() - 1;
    while (l < r)
    {
        if (s[l] != s[r])
            return false;
        l++;
        r--;
    }
    return true;
}

// seiveOfEratothenis() {

vi sieveOfEratosthenes()
{
    const ll N = 2e6 + 100;
    vi isPrime(N, 1);           // Initialize all as prime (1)
    isPrime[0] = isPrime[1] = 0; // 0 and 1 are not prime

    for (ll i = 2; i * i <= N; i++)
    {
        if (isPrime[i])
        {
            // Mark all multiples as non-prime (0)
            for (ll j = i * i; j < N; j += i)
            {
                isPrime[j] = 0;
            }
        }
    }

    return isPrime;
}

vi seiveOfEratothenis()
{
    int n = 2e8 + 100;
    vi temp(n, 0);
    vi ans;

    for (int i = 2; i * i <= n; i++)
    {
        if (temp[i] == 0)
        {
            for (int j = 2; i * j < n; j++)
            {
                temp[i * j] = 1;
            }
        }
    }

    for (int i = 2; i < n; i++)
        if (!temp[i])
            ans.push_back(i);
    return ans;
}

// check if prime
bool isPrime(ll n)
{
    if (n <= 1)
        return false;
    if (n <= 3)
        return true;
    if (n % 2 == 0 || n % 3 == 0)
        return false;

    // Check up to square root of n
    // Increment by 6 since all primes >3 are of form 6k ± 1
    for (ll i = 5; i * i <= n; i += 6)
    {
        if (n % i == 0 || n % (i + 2) == 0)
        {
            return false;
        }
    }
    return true;
}

vector<int> prime_fac(int x) {
    vector<int> res; 
    for (int i=2;i*i<=x;i++) {
        if (x%i==0) {
            res.push_back(i); 
        }
        while (x%i==0) x/=i; 
    }
    if (x>1) res.push_back(x);
    return res;
}

// solution of two linear equations in two variables
ii twoLinearSolver(ll a1, ll b1, ll c1, ll a2, ll b2, ll c2)
{
    ll D = (a1 * b2 - a2 * b1);
    if (D == 0)
        return {INT64_MIN, INT64_MIN}; // No solution or infinite solutions

    ll x = (c1 * b2 - c2 * b1) / D;
    ll y = (a1 * c2 - a2 * c1) / D;
    return {x, y};
}

// Compare two pairs lexicographically
ii cpm(ii p1, ii p2)
{
    if (p1.ff > p2.ff)
        return p1;
    else if (p1.ff < p2.ff)
        return p2;
    else if (p1.ss > p2.ss)
        return p1;
    else if (p1.ss < p2.ss)
        return p2;
    else
        return {0, 0};
}

// Custom comparator using cpm logic for sorting pairs
static bool comp(const ii &p1, const ii &p2)
{
    if (p1.ff != p2.ff)
        return p1.ff > p2.ff;
    return p1.ss > p2.ss;
}
/*
void solve() {
    vector<ii> v = {{1,2}, {1,3}, {2,1}, {2,2}};

    // Using with sort
    sort(all(v), comp);
    // Or use lambda
    sort(all(v), [](const ii &p1, const ii &p2) {
        if(p1.ff != p2.ff) return p1.ff > p2.ff;
        return p1.ss > p2.ss;
    });

    // Print sorted vector
    for(auto [f, s] : v) {
        cout << f << " " << s << nl;
    }
}*/

// finding round(sqrt(n))
ll squareRootOfN (ll x){
    ll l =1, r = x,mid,ans;

    while (l<=r)
    {
        mid = l + (r-l)/2;

        if(mid*mid <= x) l = mid + 1,ans = mid;
        else r = mid -1;
    }
    return ans;
}

void solve() {
    ll n ; cin >> n; 

}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie();

    int Test = 1;
    cin >> Test;
    while (Test--)
        solve();
    return 0;
}