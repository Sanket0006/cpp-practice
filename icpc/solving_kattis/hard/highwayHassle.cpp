#include <bits/stdc++.h>
using namespace std;

vector<int> pumps;
vector<long long> cost;
vector<vector<pair<int,int>>> adj;
priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>> pq;
vector<vector<long long>> dist2d;
int fuel;

void djikstra(int src, vector<long long> &dist) {
        
    priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>> q;

    dist[src] = 0;
    q.push({0, src});

    while (!q.empty()) {
        auto [cof, u] = q.top(); q.pop();
        
        if (cof > dist[u]) continue;

        for (auto &[v, need]: adj[u]) {
            if (need + cof < dist[v]) {
                dist[v] = need + cof;
                q.push({dist[v], v});
            }
        }

    }
}


int main(void) {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int test; cin >> test;

    for (int i = 0; i < test; i++) {

        int n,m,s; cin >> n >> m >> s; // nodes, edges, petrol pump
        cin >> fuel;

        pumps.assign(n+1, -1);
        cost.assign(n+1, 1e9);
        adj.assign(n+1, {});
        dist2d.assign(n+1, vector<long long>(n+1, 1e18));
        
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


        for (int j = 0; j < n; j++) {
            if (pumps[j] == -1) continue;
            djikstra(j, dist2d[j]);
        }



        // cost[src] = 0;
        // pq.push({0, src});

        // while (!pq.empty()) {
        //     auto [cof, u] = pq.top(); pq.pop();

        //     if (cof < cost[u]) continue;

        //     for (auto &[v, fuelNeed]: adj[u]) {

        //         if (fuelNeed > fuel) continue;

        //         if ((pumps[u] != -1) && (fuelNeed * pumps[u] + cof < cost[v])   ) {
        //             cost[v] = fuelNeed * pumps[u] + cof;
        //             pq.push({cost[v], v});
        //         }
        //     }

        // }


        cout << cost[dst] << '\n';


    }


}