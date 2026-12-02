#include <bits/stdc++.h>
using namespace std;


int main(void) {
    ios::sync_with_stdio(0);
    cin.tie(0);

    map<int,int> m;

    while (cin.peek() != EOF) {
        int x; cin >> x;
        m[x]++;
    }

    vector<pair<int,int>> arr(m.size()); int i = 0;
    for(auto &[k,v]: m) {
        arr[i].first = v; arr[i].second = k;
        i++;        
    }

    sort(arr.begin(), arr.end());

    cout << arr[0].second * arr[1].second * arr[2].second << '\n';

}