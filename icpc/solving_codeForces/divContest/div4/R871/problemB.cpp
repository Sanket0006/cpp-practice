    #include <bits/stdc++.h>
    using namespace std;

    int main(void) {
        ios::sync_with_stdio(0);
        cin.tie(0);

        int t; cin >> t;

        for (int i = 0; i < t; i++) {
            int best = 0;
            int curr = 0;

            int n; cin >> n;
            vector<int> arr(n);

            for (auto &x: arr) {
                cin >> x;
            }
            
            if (arr[0] == 0) curr++;

            for (int j = 1; j < n; j++) {
                if (arr[j-1] != 0) curr=0;
                if (arr[j] == 0) curr++;
                else best = max(curr, best);
            }
            best = max(curr, best);

            cout << best << '\n';
        }
    }