struct DSU { // 并查集
    vector < int > fa, siz, mcc, edge;
    int ln;
    DSU(int n) {
        ln = n;
        fa.resize(ln + 5, 0), siz.resize(ln + 5, 1), mcc.resize(ln+5, 0);
        edge.resize(ln+5,0);
        for(ll i = 1; i<=n; i++) {
            fa[i] = i;
        }
    }
    int find(int x) {
        while (fa[x] != x) {
            x = fa[x];
            fa[x] = fa[fa[x]];   //going upward
        }
        return x;
    }
    bool same(int x, int y) {
        return find(x) == find(y);
    }
    bool merge(int x, int y) {
        x = find(x);
        y = find(y);
        if (x == y) {
        	edge[x]+=1;
            return false;
        }
        siz[x] += siz[y];
        fa[y] = x;
        edge[x]+=edge[y]+1;
        return true;
    }
    int size(int x) {
        return siz[find(x)];
    }
    int countFa() {
        int res = 0;
        for(ll i = 1; i<=ln; i++) {
            if (fa[i] == i) ++res;
        }
        return res;
    }
};