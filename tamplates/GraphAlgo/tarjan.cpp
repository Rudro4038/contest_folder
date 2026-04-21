// one efficient tamplete


vi g[N],dcc[N];   //dcc is all groups of all component connected component

ll tin[N], low[N], id;
ll s[N], tp, p[N], cnt; // s keep tracks circle, that used to extract all in a circle
						// p is groups of together all in a circle, in any of it' s member

void tarjan(int u, int f = 0) {
	tin[u] = low[u] = ++id, s[++tp] = u;
	for (int v : g[u]) {
		if (!tin[v]) tarjan(v, u), low[u] = min(low[u], low[v]);
		else if (v != f) low[u] = min(low[u], tin[v]);
	}
	if (tin[u] == low[u]) {
		cnt++;
		for (int x = 0; x != u; ) {
			x = s[tp--], p[x] = cnt;
			dcc[cnt].emplace_back(x);
		}
	}
}


void solve( )
{

	//clearing 
    flc(0,n) {
        g[i].clear();dcc[i].clear();
        tin[i] = low[i] = s[i] = p[i] = 0;
    }
    id = tp = cnt = 0;
}
