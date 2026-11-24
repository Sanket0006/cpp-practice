#include <bits/stdc++.h>
using namespace std;

int main(void) {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n; cin >> n;

    int t = 0;

    int x, y; cin >> x >> y;
    
    for (int i = 1; i < n; i++) {
        int a,b; cin >> a >> b;
        t += (abs(x - a) + abs(y - b)) * 2;
        cout << t << '\n';
        x = a, y =b;
    }

    cout << t << '\n';
}