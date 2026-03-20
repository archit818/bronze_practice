#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> cows(n);
    vector<int> multipliers(n);
    vector<int> total;

    for(int i = 0; i < n; i++)
        cin >> cows[i];

    for(int i = 0; i < n; i++)
        multipliers[i] = i;

    for(int k = 0; k < n; k++) {
        int sum = 0;

        for(int j = 0; j < n; j++)
            sum += cows[j] * multipliers[j];

        total.push_back(sum);

        rotate(multipliers.begin(), multipliers.begin()+1, multipliers.end());
    }

    cout << *min_element(total.begin(), total.end());

    
}