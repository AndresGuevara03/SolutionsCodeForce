#include <bits/stdc++.h>

using namespace std;

int _486A() {
    int64_t n;
    cin >> n;
    int64_t half = ceil((double) n/2);
    cout << n/2 * (n/2+1) - half * half << endl;
    return 0;
}