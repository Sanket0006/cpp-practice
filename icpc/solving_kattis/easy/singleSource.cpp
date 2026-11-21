#include <bits/stdc++.h>
using namespace std;



int main(void) {
    ios::sync_with_stdio(0);
    cin.tie(0);

    while (true) {
        int n,m,q,s; cin >> n >> m >> q >> s;
        if (!n && !m && !q && !s) break;

        vector<pair<int,int>> adj[n];


        for (int i = 0; i < m; i++) {
            int u,v,w; cin >> u >> v >> w;
            adj[u].push_back({v,w});
        }

        vector<int> dist(n, 1e9);
        priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>> pq;

        dist[s] = 0;
        pq.push({0,s});

        while (!pq.empty()) {
            auto [d,u] = pq.top(); pq.pop();

            if (d > dist[u]) continue;

            for (auto &[v,w]: adj[u]) {
                if (d + w < dist[v]) {
                    dist[v] = d + w;
                    pq.push({dist[v], v});
                }
            }

        }




        for (int i = 0; i < q; i++) {
            int q; cin >> q;

            int ans = dist[q];

            if (ans == (int)1e9) cout << "Impossible" << '\n';
            else cout << ans << '\n';

        }

    }
}