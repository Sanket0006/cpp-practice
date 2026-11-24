#include <bits/stdc++.h>
using namespace std;

int main(void) {
    int d, w,m1,m2,m3; cin >> d >> w >> m1 >> m2 >> m3;

    double dist = 2.0*d*m1 /(m1+w);
    dist += 2.0*d*m2 /(m2+w);
    dist += 2.0*d*m3 /(m3+w);


    cout << (int) round(dist) << '\n';
}