#include <bits/stdc++.h>

using namespace std;

int _61A() {
    string n1, n2, r = "";
    cin >> n1 >> n2;
    for (int i = 0; i < n1.length(); i++) {
        if (n1[i] != n2[i])
            r += "1";
        else
            r += "0";
    }
    cout << r << endl;
    return 0;
}