#include <bits/stdc++.h>
using namespace std;

int fibonacho(int n) {
    if (n == 0 || n == 1) return 0;
    else if (n == 2 || n == 3) return 1;
    return fibonacho(n-1) + fibonacho(n-3);
}


int main(void) {
    ios::sync_with_stdio(0);
    cin.tie(0);



    int a,b,c; cin >> a >> b >> c;

    int a1 = b - a;
    int a2 = c - b;
    int a0 = a - a2;

    cout << a0 << " " << a1 << ' ' << a2 << '\n';


    // a3 = a2 + a0
    // a4 = a3 + a1
    // a5 = a4 + a2

    // a0 = a3 - a2
    // a1 = a4 - a3
    // a2 = a5 - a4

    // a0 = a4 - a5 - a3;


}