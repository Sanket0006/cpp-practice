#include <bits/stdc++.h>
using namespace std;

int main(void) {
    ios::sync_with_stdio(0);
    cin.tie(0);

    string real = "codeforces";
    int n; cin >> n;

    for (int i = 0; i < n; i++) {
        string curr; cin >> curr;
        int cnt = 0;

        for (int j = 0; j < (int) real.size(); j++) {
            if (real[j] != curr[j]) cnt++;
        }

        cout << cnt << '\n';
    }

}