#include <bits/stdc++.h>
using namespace std;

int main(void) {
    ios::sync_with_stdio(0);
    cin.tie(0);

    
    int n = 10000, i = 1;
    int k = n;

    int Min = 1e9;

    for (i = 1; i <= n; i++) {
        Min = min(Min, (n/i) + i);
    }

        
    cout << Min << '\n';

}