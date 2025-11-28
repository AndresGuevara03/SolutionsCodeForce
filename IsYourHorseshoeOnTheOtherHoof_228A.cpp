#include <bits/stdc++.h>

using namespace std;

int _228A() {
    map<int,int> s;
    int cont = 0;
    for (int i = 0; i < 4; i++) {
        int n;
        cin >> n;
        s[n]++;
    }
    auto it = s.begin();
    while (it != s.end()) {
        cont += it->second - 1;
        ++it;
    }
    cout << cont << endl;
    return 0;
}