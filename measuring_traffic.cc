#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<string> type(n);
    vector<int> a(n), b(n);

    for (int i = 0; i < n; i++) {
        cin >> type[i] >> a[i] >> b[i];
    }
    int L = 0, R = 1e9;

    for (int i = n - 1; i >= 0; i--) {
        if (type[i] == "none") {
            L = max(L, a[i]);
            R = min(R, b[i]);
        }
        else if (type[i] == "on") {
            L -= b[i];
            R -= a[i];
        }
        else if (type[i] == "off") {
            L += a[i];
            R += b[i];
        }

        L = max(L, 0);
    }

    cout << L << " " << R << endl;

    L = 0;
    R = 1e9;

    for (int i = 0; i < n; i++) {
        if (type[i] == "none") {
            L = max(L, a[i]);
            R = min(R, b[i]);
        }
        else if (type[i] == "on") {
            L += a[i];
            R += b[i];
        }
        else if (type[i] == "off") {
            L -= b[i];
            R -= a[i];
        }

        L = max(L, 0);
    }

    cout << L << " " << R << endl;
}