#include <bits/stdc++.h>
using namespace std;

int main(void) {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t; cin >> t;

    for (int i = 1; i <= t; i++) {
        int a,b; cin >> a >> b;

        int temp = b % a;
        
        if (b > a) {
            temp = b % a;
        }
        bool check = false;
        for (int j = 0; j < a; j++) {
            if (temp == pow(2,j) - 1) {
                cout << "Case #" << i << ": ON\n";
                check = true;
                break;
            }
        }

        if (!check) cout << "Case #" << i << ": OFF\n"; 
        
    }
}