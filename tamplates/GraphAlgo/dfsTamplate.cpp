#include <bits/stdc++.h>

using namespace std;
#define vi vector<int>
#define vii vector<pair<int, int>>
#define vll vector<long long int>
using ll = long long int;
#define pb push_back
#define ss second
#define ff first
#define fl(i, n) for (ll i = 0; i < n; i++)
#define fl1(i, n) for (ll i = 1; i < n; i++)
#define flc(a, b) for (ll i = a; i <= b; i++)
#define endl "\n"
#define br cout << "\n";
#define all(a) a.begin(), a.end()
#define mod 1000000007

const int N = 200005;

void print(vll &v)
{
    for (auto x : v)
        cout << x << " ";
    cout << endl;
}

vll g[N];
vll vis(N, 0);

vll seg(4 * N, 0);

ll fire[300][300];
ll jane[300][300];
char mp[300][300];
vector<pair<int, int>> po = {{-1, 0}, {0, -1}, {1, 0}, {0, 1}};
int r, c;


// void dfs (ll s, ll dist, ll xr){
//     if(s == dist){
//         ans.pb(xr);
//         return;
//     }

//     for( auto [v,w] : g[s]){
//         //self loop 
//         if(s == v){

//         }else{
//             vis
//         }
//     }
// }

void clear()
{
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            fire[i][j] = INT_MAX;
            jane[i][j] = INT_MAX;
            mp[i][j] = '\0';
        }
    }
}

bool valid(pair<int,int> s)
{
    
}

void bfsfire(pair<int, int> s)
{
    queue<pair<int, int>> q;
    q.push(s);
    fire[s.ff][s.ss] = 0;

    while (!q.empty())
    {
        pair<int, int> u = q.front();
        q.pop();

        for (auto x : po)
        {
            pair<int, int> v = {u.ff + x.ff, u.ss + x.ss};
            if (valid(v))
            {
                if (mp[v.ff][v.ss] != '#')
                    fire[v.ff][v.ss] = (fire[u.ff][u.ss] + 1, fire[v.ff][v.ss]);
            }
        }
    }
}

void solve()
{
    cin >> r >> c;
    clear();

    pair<int, int> jp, fp;
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            cin >> mp[i][j];
            if (mp[i][j] == 'J')
                jp = {i, j};
            if (mp{i, j} == 'F')
                fp = {i, j};
        }
    }

    bfsfire(fp);
}

int main()
{
    // ios_base::sync_with_stdio(false);
    // cin.tie(0);
    // cout.tie(0);

    int Test = 1;
    cin >> Test;
    int cnt = 1;

    while (Test--)
    {
        cout << "Case " << cnt++ << ": \n";
        solve();
    }
    return 0;
}
