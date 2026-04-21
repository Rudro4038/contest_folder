//1-indexed
template <class T>
struct BIT { //1-indexed
  int n; vector<T> t;
  BIT() {}
  BIT(int _n) {
    n = _n; t.assign(n + 1, 0);
  }
  T query(int i) {
    T ans = 0;
    for (; i >= 1; i -= (i & -i)) ans += t[i];
    return ans;
  }
  void upd(int i, T val) {
    if (i <= 0) return;
    for (; i <= n; i += (i & -i)) t[i] += val;
  }
  void upd(int l, int r, T val) {
    upd(l, val);
    upd(r + 1, -val);
  }
  T query(int l, int r) {
    return query(r) - query(l - 1);
  }
};

// 0-indexed
struct BIT {
    int n;
    vector<int> t;
 
    BIT(int n_=0){ init(n_); }
 
    void init(int n_) {
        n = n_;
        t.assign(n, 0); // 0-indexed
    }
 
    void upd(int i, int val) {  // add val to a[i]
        for (; i < n; i |= i + 1) t[i] += val;
    }
 
    int query(int i) {  // prefix sum [0..i]
        int res = 0;
        for (; i >= 0; i = (i & (i + 1)) - 1) res += t[i];
        return res;
    }
};
