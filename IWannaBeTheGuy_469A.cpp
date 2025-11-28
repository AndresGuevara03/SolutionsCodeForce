#include <bits/stdc++.h>

using namespace std;

int _469A() {
    int n, p;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < 2; i++) {
        cin >> p;
        for (int j = 0; j < p; j++) {
            int pi;
            cin >> pi;
            v[pi-1] = 1;
        }
    }
    if (const auto it = ranges::find(v, 0); it == v.end())
        cout << "I become the guy." << endl;
    else
        cout << "Oh, my keyboard!" << endl;
    return 0;
}