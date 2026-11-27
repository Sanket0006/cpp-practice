#include <bits/stdc++.h>
using namespace std;

int main(void) {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n, g; cin >> n >> g;

    vector<vector<int>> adj(n+1);
    for (int i = 1; i < n + 1; i++) {
        int m; cin >> m; if (m == 0) continue;
        vector<int> temp(m);
        for (int &x: temp) cin >> x;

        for (int j = 0; j < m; j++) {
            for (int k = 0; k < m; k++) {
                if (temp[j] == temp[k]) continue;
                adj[temp[j]].push_back(temp[k]);
            }
        }
    }

    for (int i = 1; i < n+1; i++) {
        cout << adj[i].size() + 1 << " ";
    }
    cout << '\n';
} 