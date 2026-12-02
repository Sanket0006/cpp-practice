#include <bits/stdc++.h>
using namespace std;

int main(void) {
    ios::sync_with_stdio(0);
    cin.tie(0);

    string traverse = "roygbv";
    string given;
    cin >> given;

    int dist = 0;
    for (char &c: given) {
        while (traverse[dist % 6] != c) {
            dist++;
        }
        cout << c << ' ' << dist << '\n';
        dist++;
    }

    cout << dist-1 << '\n';
}