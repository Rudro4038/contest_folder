ll bfs(ll s, ll n ){

    priority_queue<ii, vector<ii>, greater<ii>> q;
    q.push({0,s});

    vi vis (n+1,0);
    ll cost = 0;

    while(!q.empty()){
        ii t = q.top(); q.pop();
        ll cur = t.ss;

        if(vis[cur] == 1) continue;
        vis[cur] = 1;

        cost += t.ff;
        // cout << cur <<" "<< cost <<nl;


        for(auto [nd,w] : g[cur]){

            if(vis[nd]==0){

                // vis[nd] = 1; 
                // cout << nd <<" ";
                q.push({w,nd}); 
            }

        } 
        // br
    }

    return cost;
}