#include <bits/stdc++.h>
using namespace std;

int main(void) {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t; cin >>t;

    for (int i = 0; i < t; i++) {
        int n; cin >> n;

        vector<pair<int, int>> arr(n);
        for (auto &x: arr) cin >> x.first >> x.second;

        int sumT = 1e9;
        int s1 = 1e9, s2 = 1e9;
        // min time for skill 2
        for (int j = 0; j < n; j++) {
            auto [tm, skl] = arr[j];
            int sk1 = skl % 2; skl/=2;
            int sk2 = skl % 2;

            if (sk1 && sk2) {
                sumT = min(sumT, tm);
            }
            if (sk1) s1 = min(s1,tm);
            if (sk2) s2 = min(s2,tm);
        }
        int ans = min(sumT, s1+s2);
        if (ans == (int) 1e9) ans = -1;
        
        cout << ans << '\n';

    }

}