#include <bits/stdc++.h>
using namespace std;

int main(void) {
    ios::sync_with_stdio(0); cin.tie(0);
    
    int t; cin >> t;
    for (int l = 0; l < t; l++) {
        int n,m; cin >> n >> m;
        vector<int> adj[n+1];

        for (int i = 0; i < m; i++) {
            int u,v; cin >> u >> v;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<int> dist(n+1,-1);
        queue<int> q;
        dist[1] = 0;
        q.push(1);

        while (!q.empty()) {
            int u = q.front(); q.pop();
            for (int &v: adj[u]) {
                if (dist[v] == -1) {
                    dist[v] = dist[u] + 1;
                    q.push(v);
                }
            }
        }

        int maxIdx = 1, maxVal = dist[1];
        for (int j = 2; j < n+1; j++) {
            if (dist[j] > maxVal) {
                maxVal = dist[j];
                maxIdx = j;
            }
        }

        dist.assign(n+1, -1);
        dist[maxIdx] = 0;
        q.push(maxIdx);
        vector<int> parent(n+1);

        while (!q.empty()) {
            int u = q.front(); q.pop();
            for (int &v: adj[u]) {
                if (dist[v] == -1) {
                    dist[v] = dist[u] + 1;
                    parent[v] = u;
                    q.push(v);
                }
            }
        }

        maxIdx = 1, maxVal = dist[1];
        for (int j = 2; j < n+1; j++) {
            if (dist[j] > maxVal) {
                maxVal = dist[j];
                maxIdx = j;
            }
        }
        int r = maxVal/2;

        int curr = maxIdx;

        for (int i = 0; i < r; i++) {
            curr = parent[curr];
        }


        dist.assign(n+1, -1);
        dist[curr] = 0;
        q.push(curr);
        map<int,int> hmap;

        while (!q.empty()) {
            int u = q.front(); q.pop();
            for (int &v: adj[u]) {
                if (dist[v] == -1) {
                    dist[v] = dist[u] + 1;
                    hmap[dist[v]]++;
                    parent[v] = u;
                    q.push(v);
                }
            }
        }

        cout << hmap[1] << " " << hmap[2]/hmap[1] << '\n';
    }

}