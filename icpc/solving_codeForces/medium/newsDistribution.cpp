#include <bits/stdc++.h>
using namespace std;

map<int, int> group; 
queue<int> q;

void dfs(vector<vector<int>> &adj, int s) {
    group[s];
}

// int bfs(vector<vector<int>> &adj, int n, int s) {
//     seen.assign(n+1,false);
//     seen[s] = true;
//     int count = 1;
//     q.push(s);

//     while(!q.empty()) {
//         int u = q.front(); q.pop();

//         for (int &v: adj[u]) {
//             if (!seen[v]) {
//                 seen[v] = true;
//                 q.push(v);
//                 count++;
//             }
//         }
//     }

//     return count;
    
// }



int main(void) {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n, g; cin >> n >> g;
    vector<int> temp;

    vector<vector<int>> adj(n+1);
    for (int i = 0; i < g; i++) {

        int m; cin >> m; 
        temp.assign(m,0);
        for (int &x: temp) cin >> x;

        for (int j = 0; j < m; j++) {
            for (int k = j+1; k < m; k++) {
                int u = temp[j];
                int v = temp[k];

                adj[u].push_back(v);
                adj[v].push_back(u);
            }
        }
    }

    for (int i = 1; i < n+1; i++) {
        // cout << bfs(adj, n, i) << " ";
    }
    cout << '\n';
} 