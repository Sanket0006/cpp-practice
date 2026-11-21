#include <bits/stdc++.h>
using namespace std;

int main(void) {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int test; cin >> test;

    for (int i = 0; i < test; i++) {

        int n,m,s; cin >> n >> m >> s; // nodes, edges, petrol pump
        int fuel; cin >> fuel;

        vector<int> pumps(n+1, 1e9);
        vector<long long> dist(n+1, 1e9);
        vector<vector<pair<int,int>>> adj(n+1);
        priority_queue<tuple<int, long long, int>, vector<tuple<int, long long, int>>, greater<tuple<int, long long, int>>> pq;
        
        for (int j = 0; j < m; j++) {
            int u, v, cof; cin >> u >> v >> cof;
            adj[u].push_back({v, cof});
            adj[v].push_back({u, cof});
        }
        for (int j = 0; j < s; j++) {
            int node, cost; cin >> node >> cost;
            pumps[node] = cost;
        }

        int src, dst; cin >> src >> dst; 

        dist[src] = 0;
        pq.push({0, src});

        while (!pq.empty()) {
            auto [w, u] = pq.top(); pq.pop();

            if (w < dist[u]) continue;

            for (auto &[v, d]: adj[u]) {

                if (d > fuel) continue;

                if ((d + w < dist[v])   ) {
                    dist[v] = d + w;
                    pq.push({dist[v], v});
                }
            }

        }


        // cout << dist[dst] << '\n';




    }


}