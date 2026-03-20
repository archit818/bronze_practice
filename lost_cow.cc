#include <bits/stdc++.h>
using namespace std;

int main() {

    int x, y;
    cin >> x >> y;

    int pos = x;
    int step = 0;
    int total = 0;

    while (true) {

        int move = pow(2, step);
        int target;

        if (step % 2 == 0)
            target = x + move;
        else
            target = x - move;

        if ((pos <= y && y <= target) || (target <= y && y <= pos)) {
            total += abs(y - pos);
            break;
        }

        total += abs(target - pos);
        pos = target;
        step++;
    }

    cout << total;
}