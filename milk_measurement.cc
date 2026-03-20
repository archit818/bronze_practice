#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<tuple<int, string, int>> logs;
    for (int i = 0; i < n; i++) {
        int day, change;
        string cow;
        cin >> day >> cow >> change;
        logs.push_back({day, cow, change});
    }
    sort(logs.begin(), logs.end());
    map<string, int> milk = {{"Bessie", 7}, {"Elsie", 7}, {"Mildred", 7}};
    set<string> top = {"Bessie", "Elsie", "Mildred"};
    int ans = 0;
    for (auto [day, cow, delta] : logs) {
        set<string> prev = top;
        milk[cow] += delta;
        int mx = max({milk["Bessie"], milk["Elsie"], milk["Mildred"]});
        top.clear();
        if (milk["Bessie"] == mx) top.insert("Bessie");
        if (milk["Elsie"] == mx) top.insert("Elsie");
        if (milk["Mildred"] == mx) top.insert("Mildred");
        if (top != prev) ans++;
    }
    cout << ans;
}   