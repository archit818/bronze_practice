#include<bits/stdc++.h>
using namespace std;

int main() {
    int N, K;
    cin >> N >> K;

    vector<int> a(N);
    for(int i = 0; i < N; i++)
        cin >> a[i];

    sort(a.begin(), a.end());

    int ans = 0;

    for(int i = 0; i < N; i++) {
        for(int j = i; j < N; j++) {
            if(a[j] - a[i] <= K) {
                ans = max(ans, j - i + 1);
            } else {
                break;
            }
        }
    }

    cout << ans;
}