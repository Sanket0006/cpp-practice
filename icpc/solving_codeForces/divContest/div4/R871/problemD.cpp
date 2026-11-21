#include <bits/stdc++.h>
using namespace std;

int main(void) {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t; cin >> t;

    for (int i = 0; i < t; i++) {
        int n,m; cin >> n >> m;
        stack<int> s; s.push(n);

        if (m > n) {
            cout << "NO" << '\n';
            continue;
        }

        while (n > 0) {
            int top = s.top(); s.pop();
            int a = top/3, b = 2*top/3;
            s.push(a);
            s.push(b);
            n=2*n/3;
        }

        bool found = false;
        for (int k = 0; k < (int) s.size(); k++) {
            if (m == s.top()) {
                cout << "YES" << '\n'; found = true;
                break;
            }
            s.pop();
        }
        if (!found) {
            cout << "NO" << '\n';
        }


    }

}