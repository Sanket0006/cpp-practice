#include <bits/stdc++.h>
using namespace std;

int main(void) {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n; cin >> n;
    vector<vector<int>> adj(n+1);

    for (int i = 0; i < n-1; i++) {
        int u,v; cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<int> transversal;
    vector<bool> seen(n+1);
    queue<int> q;
    seen[1] = true;
    q.push(1);
    transversal.push_back(1);

    while(!q.empty()) {
        int u = q.front(); q.pop();
        transversal.push_back(u);

        for (int &v: adj[u]) {
            if (!seen[v]) {
                seen[v] = true;
                q.push(v);
            }
        }
    }

    bool valid = true;
    vector<int> temp(n+1);

    for (int j = 1; j < n+1; j++) {
        cin >> temp[j];

    }

    for (int j = 1; j < n+1; j++) {
        if (transversal[j] != temp[j]) valid = false;
        cout << transversal[j] << " " << temp[j] << '\n';
    }

    if (valid) {
        cout << "Yes" << '\n';
    }
    else {
        cout << "No" << '\n';
    }
    
}