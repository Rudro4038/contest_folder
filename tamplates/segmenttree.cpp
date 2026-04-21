
// segment tree shohag vai

const int N = 200005;
ll seg[4 * N + 100];

void buildsegtree(ll arr[], ll pos, ll left, ll right)
{

    if (left == right)
    {
        seg[pos] = arr[left];
        return;
    }

    ll mid = (left + right) / 2;

    buildsegtree(arr, 2 * pos + 1, left, mid);
    buildsegtree(arr, 2 * pos + 2, mid + 1, right);
    seg[pos] = min(seg[2 * pos + 1], seg[2 * pos + 2]);
}

ll query(ll pos, ll l, ll r, ll left, ll right)
{
    if (l <= left and right <= r)
        return seg[pos];
    if (l > right || r < left)
        return INT64_MAX;

    ll mid = (left + right) / 2;

    return min(query(2 * pos + 1, l, r, left, mid), query(2 * pos + 2, l, r, mid + 1, right));
}

void solve()
{
    ll n;
    cin >> n;
    vll a = {2, 4, 5};
    ll x = (lower_bound(all(a), n) - a.begin());
    cout << x << '\n';
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie();

    int Test = 1;
    cin >> Test;
    int c = 1;
    while (Test--)
    {
        cout << "Case " << c++ << ":\n";
        solve();
    }
    return 0;
}

// Segment tree with lazy propagation
class SegmentTree
{
public:
#define INF 1e9
    vector<int> t;
    vector<int> lazy;
    int n;

    SegmentTree(vector<int> a)
    {
        n = a.size();
        t.resize(4 * n, INF);
        lazy.resize(4 * n, 0);
        build(a, 1, 0, n - 1);
    }

    int merge(int a, int b)
    {
        return min(a, b);
    }

    void build(vector<int> &a, int v, int tl, int tr)
    {
        if (tl == tr)
        {
            t[v] = a[tl];
            lazy[v] = 0;
        }
        else
        {
            int tm = (tl + tr) / 2;
            build(a, v * 2, tl, tm);
            build(a, v * 2 + 1, tm + 1, tr);
            t[v] = merge(t[v * 2], t[v * 2 + 1]);
            lazy[v] = 0;
        }
    }

    void push(int v)
    {
        t[v * 2] += lazy[v];
        lazy[v * 2] += lazy[v];
        t[v * 2 + 1] += lazy[v];
        lazy[v * 2 + 1] += lazy[v];
        lazy[v] = 0;
    }

    void update(int v, int tl, int tr, int l, int r, int addend)
    {
        if (l > r)
            return;
        if (l == tl && tr == r)
        {
            t[v] += addend;
            lazy[v] += addend;
        }
        else
        {
            push(v);
            int tm = (tl + tr) / 2;
            update(v * 2, tl, tm, l, min(r, tm), addend);
            update(v * 2 + 1, tm + 1, tr, max(l, tm + 1), r, addend);
            t[v] = merge(t[v * 2], t[v * 2 + 1]);
        }
    }

    int query(int v, int tl, int tr, int l, int r)
    {
        if (l > r)
            return INF;
        if (l == tl && tr == r)
            return t[v];
        push(v);
        int tm = (tl + tr) / 2;
        return merge(query(v * 2, tl, tm, l, min(r, tm)),
                     query(v * 2 + 1, tm + 1, tr, max(l, tm + 1), r));
    }

    SegmentTree(int n)
    {
        this->n = n;
        t.resize(4 * n, 0);
        lazy.resize(4 * n, 0);
    }

    void RangeUpdate(int l, int r, int val)
    {
        update(1, 0, n - 1, l, r, val);
    }

    void PointUpdate(int idx, int val)
    {
        update(1, 0, n - 1, idx, idx, val);
    }

    int RangeQuery(int l, int r)
    {
        return query(1, 0, n - 1, l, r);
    }

    int find(int v, int tl, int tr, int i)
    {

        if (i == tl && tr == i)
            return t[v];

        push(v);
        int tm = (tl + tr) / 2;

        if (i <= tm)
            return find(v * 2, tl, tm, i);
        else
            return find(v * 2 + 1, tm + 1, tr, i);
    }

    void print()
    {
        for (ll i = 0; i < n; i++)
            cout << find(1, 0, n - 1, i) << ' ';
        cout << '\n';
    }

    // CF educational round 183 : E
    // Finding first negetive online

    int first_neg(int v, int tl, int tr)
    {
        if (t[v] >= 0)
            return -1;
        if (tl == tr)
            return tl;

        push(v);
        int tm = (tl + tr) / 2;
        ll res = first_neg(v * 2, tl, tm);
        if (res != -1)
            return res;
        return first_neg(v * 2 + 1, tm + 1, tr);
    }
};

// segment tree with independent tamplate
//  Segment tree without lazy propagation
template <typename T>
class SegmentTree
{
public:
#define INF 1e9
    vector<T> t;
    int n;

    SegmentTree(vector<T> a)
    {
        n = a.size();
        t.resize(4 * n, init());
        build(a, 1, 0, n - 1);
    }

    T merge(T a, T b)
    {
        T res;
        rep(i, 0, 3) rep(j, 0, 3) res[i][j] = INF;
        rep(i, 0, 3) rep(j, 0, 3)
        {
            rep(k, 0, 3) res[i][j] = min(res[i][j], a[i][k] + b[k][j]);
        }
        return res;
    }

    T init()
    {
        T res;
        rep(i, 0, 3) rep(j, 0, 3) res[i][j] = i == j ? 0 : INF;
        return res;
    }

    void build(vector<T> &a, int v, int tl, int tr)
    {
        if (tl == tr)
        {
            t[v] = a[tl];
        }
        else
        {
            int tm = (tl + tr) / 2;
            build(a, v * 2, tl, tm);
            build(a, v * 2 + 1, tm + 1, tr);
            t[v] = merge(t[v * 2], t[v * 2 + 1]);
        }
    }

    void update(int v, int tl, int tr, int l, int r, T addend)
    {
        if (l > r)
            return;
        if (l == tl && tr == r)
        {
            t[v] = addend;
        }
        else
        {
            int tm = (tl + tr) / 2;
            update(v * 2, tl, tm, l, min(r, tm), addend);
            update(v * 2 + 1, tm + 1, tr, max(l, tm + 1), r, addend);
            t[v] = merge(t[v * 2], t[v * 2 + 1]);
        }
    }

    T query(int v, int tl, int tr, int l, int r)
    {
        if (l > r)
            return init();
        if (l == tl && tr == r)
            return t[v];
        int tm = (tl + tr) / 2;
        return merge(query(v * 2, tl, tm, l, min(r, tm)),
                     query(v * 2 + 1, tm + 1, tr, max(l, tm + 1), r));
    }

    SegmentTree(int n)
    {
        this->n = n;
        t.resize(4 * n, init());
    }

    void RangeUpdate(int l, int r, T val)
    {
        update(1, 0, n - 1, l, r, val);
    }

    void PointUpdate(int idx, T val)
    {
        update(1, 0, n - 1, idx, idx, val);
    }

    T RangeQuery(int l, int r)
    {
        return query(1, 0, n - 1, l, r);
    }

    T find(int v, int tl, int tr, int i)
    {
        if (i == tl && tr == i)
            return t[v];

        int tm = (tl + tr) / 2;

        if (i <= tm)
            return find(v * 2, tl, tm, i);
        else
            return find(v * 2 + 1, tm + 1, tr, i);
    }

    void print()
    {
        for (ll i = 0; i < n; i++)
        {
            auto x = find(1, 0, n - 1, i);
            debug(x);
        }
    }
};

// atcoder segment tree

namespace atcoder {

namespace internal {

#ifdef _MSC_VER
#include <intrin.h>
#endif

#if __cplusplus >= 202002L
#include <bit>
#endif

#if __cplusplus >= 202002L

using std::bit_ceil;

#else

// @return same with std::bit::bit_ceil
unsigned int bit_ceil(unsigned int n) {
    unsigned int x = 1;
    while (x < (unsigned int)(n)) x *= 2;
    return x;
}

#endif

// @param n `1 <= n`
// @return same with std::bit::countr_zero
int countr_zero(unsigned int n) {
#ifdef _MSC_VER
    unsigned long index;
    _BitScanForward(&index, n);
    return index;
#else
    return __builtin_ctz(n);
#endif
}

// @param n `1 <= n`
// @return same with std::bit::countr_zero
constexpr int countr_zero_constexpr(unsigned int n) {
    int x = 0;
    while (!(n & (1 << x))) x++;
    return x;
}

}  // namespace internal

#if __cplusplus >= 201703L

template <class S, auto op, auto e> struct segtree {
    static_assert(std::is_convertible_v<decltype(op), std::function<S(S, S)>>,
                  "op must work as S(S, S)");
    static_assert(std::is_convertible_v<decltype(e), std::function<S()>>,
                  "e must work as S()");

#else

template <class S, S (*op)(S, S), S (*e)()> struct segtree {

#endif

  public:
    segtree() : segtree(0) {}
    explicit segtree(int n) : segtree(std::vector<S>(n, e())) {}
    explicit segtree(const std::vector<S>& v) : _n(int(v.size())) {
        size = (int)internal::bit_ceil((unsigned int)(_n));
        log = internal::countr_zero((unsigned int)size);
        d = std::vector<S>(2 * size, e());
        for (int i = 0; i < _n; i++) d[size + i] = v[i];
        for (int i = size - 1; i >= 1; i--) {
            update(i);
        }
    }

    void set(int p, S x) {
        assert(0 <= p && p < _n);
        p += size;
        d[p] = x;
        for (int i = 1; i <= log; i++) update(p >> i);
    }

    S get(int p) const {
        assert(0 <= p && p < _n);
        return d[p + size];
    }

    S prod(int l, int r) const {
        assert(0 <= l && l <= r && r <= _n);
        S sml = e(), smr = e();
        l += size;
        r += size;

        while (l < r) {
            if (l & 1) sml = op(sml, d[l++]);
            if (r & 1) smr = op(d[--r], smr);
            l >>= 1;
            r >>= 1;
        }
        return op(sml, smr);
    }

    S all_prod() const { return d[1]; }

    template <bool (*f)(S)> int max_right(int l) const {
        return max_right(l, [](S x) { return f(x); });
    }
    template <class F> int max_right(int l, F f) const {
        assert(0 <= l && l <= _n);
        assert(f(e()));
        if (l == _n) return _n;
        l += size;
        S sm = e();
        do {
            while (l % 2 == 0) l >>= 1;
            if (!f(op(sm, d[l]))) {
                while (l < size) {
                    l = (2 * l);
                    if (f(op(sm, d[l]))) {
                        sm = op(sm, d[l]);
                        l++;
                    }
                }
                return l - size;
            }
            sm = op(sm, d[l]);
            l++;
        } while ((l & -l) != l);
        return _n;
    }

    template <bool (*f)(S)> int min_left(int r) const {
        return min_left(r, [](S x) { return f(x); });
    }
    template <class F> int min_left(int r, F f) const {
        assert(0 <= r && r <= _n);
        assert(f(e()));
        if (r == 0) return 0;
        r += size;
        S sm = e();
        do {
            r--;
            while (r > 1 && (r % 2)) r >>= 1;
            if (!f(op(d[r], sm))) {
                while (r < size) {
                    r = (2 * r + 1);
                    if (f(op(d[r], sm))) {
                        sm = op(d[r], sm);
                        r--;
                    }
                }
                return r + 1 - size;
            }
            sm = op(d[r], sm);
        } while ((r & -r) != r);
        return 0;
    }

  private:
    int _n, size, log;
    std::vector<S> d;

    void update(int k) { d[k] = op(d[2 * k], d[2 * k + 1]); }
};

}  // namespace atcoder

struct F
{
    int ans,len,aleft,aright,bleft,bright;
};

F op(F L, F R){
    F res;
    res.ans = L.ans + R.ans - max(L.aright-1,0) - max(R.aleft-1,0) + max(L.aright+R.aleft-1,0)
                            - max(L.bright-1,0) - max(R.bleft-1,0) + max(L.bright+R.bleft-1,0);
    res.len = L.len + R.len;

    if(L.len == L.aleft) res.aleft = L.aleft + R.aleft;
    else res.aleft = L.aleft;
    
    if(L.len == L.bleft) res.bleft = L.bleft + R.bleft;
    else res.bleft = L.bleft;

    if(R.len == R.aright) res.aright = R.aright + L.aright;
    else res.aright = R.aright;

    if(R.len == R.bright) res.bright = R.bright + L.bright;
    else res.bright = R.bright;


    return res;
}
F e(){
    F res = {0,0,0,0,0,0};
    return res;
}

// int target;
// bool f(F x){
//     return x.val > target;
// }