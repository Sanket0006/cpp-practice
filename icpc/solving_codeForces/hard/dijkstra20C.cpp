#include <bits/stdc++.h>
using namespace std;

void path(vector<int> &parent, int u) {
    if (u == 1) {
        cout << u << ' ';
        return;
    }
    path(parent, parent[u]);
    cout << u << ' ';
}


int main(void) {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n,m; cin >> n >> m;
    vector<vector<pair<int,int>>> adj(n+1);

    for (int i = 0; i < m; i++) {
        int u,v,w; cin >> u >> v >> w;
        adj[u].push_back({v,w});
        adj[v].push_back({u,w});
    }

    priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>> pq;
    vector<long long> dist(n+1, (long long)1e16);

    vector<int> parent(n+1, -1);

    pq.push({0,1});
    dist[1] = 0;

    while (!pq.empty()) {
        auto [d, u] = pq.top(); pq.pop();
        
        if (d > dist[u]) continue;

        for (auto &[v,w]: adj[u]) {
            if (d + w < dist[v]) {
                dist[v] = d + w;
                pq.push({dist[v], v});
                parent[v] = u;
            }
        }
    }
    if (dist[n] == (long long) 1e16) {
        cout << -1;
        return 0;
    }
    path(parent, n);
    cout << '\n';
}