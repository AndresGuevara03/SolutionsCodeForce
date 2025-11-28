#include <bits/stdc++.h>

using namespace std;

int _520A() {
    int n;
    string s;
    cin >> n >> s;
    vector<int> v(26);
    bool con = true;
    for (int i = 0; i < n; i++)
        if (s[i] >= 'a' && s[i] <= 'z')
            v[((int)s[i]- 97)]++;
        else
            v[((int)s[i]- 65)]++;
    for (int i = 0; i < 26; i++)
        if (v[i] == 0) {
            con = false;
            break;
        }
    if (con)
        cout << "YES" << endl;
    else
        cout << "NO" << endl;
    return 0;
}