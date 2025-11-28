#include <bits/stdc++.h>

using namespace std;

int _144A() {
    int n;
    cin >> n;
    int max = 0;
    int maxIndex;
    int min = 101;
    int minIndex;
    for (int i = 0; i < n; i++) {
        int ai;
        cin >> ai;
        if (ai > max) {
            max = ai;
            maxIndex = i;
        }
        if (ai <= min) {
            min = ai;
            minIndex = i;
        }
    }
    if (minIndex < maxIndex)
        cout << (n - 1) - minIndex + maxIndex - 1 << endl;
    else
        cout << (n - 1) - minIndex + maxIndex << endl;
    return 0;
}