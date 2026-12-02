#include <bits/stdc++.h>
using namespace std;

int main(void) {
    ios::sync_with_stdio(0);
    cin.tie(0);

    string traverse = "roygbv";
    string given;
    cin >> given;
    vector<pair<char, int>> mp = {{'r',0}, {'o', 0}, {'y', 0}, {'g', 0}, {'b', 0}, {'v', 0}};
    map<char, int> idx = {{'r',0}, {'o', 1}, {'y', 2}, {'g', 3}, {'b', 4}, {'v', 5}};

    int dist = 0;
    for (char &c: given) {
        mp[idx[c]].second++;
    }

    for (auto [k,v]: mp) {
        dist += 6 * v;
        dist--;
    }
    dist++;



    cout << dist << '\n';
}