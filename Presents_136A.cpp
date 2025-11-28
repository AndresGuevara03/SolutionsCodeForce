
#include <bits/stdc++.h>

using namespace std;

int _136A() {
    int n;
    cin >> n;
    int* arr = new int[n];
    for (int i = 0; i < n; ++i) {
        int pi;
        cin >> pi;
        arr[pi-1] = i+1;
    }
    return 0;
}