#include <bits/stdc++.h>
using namespace std;

int main() {

    int x = 0, y = 0,dx=0,dy=0;
    char dir;
    cin >> dir;

    // update x,y depending on dir
    if(dir == 'N')  dy = 1;
    if(dir == 'S')  dy = -1;
    if(dir == 'E')  dx = 1;
    if(dir == 'W')  dx = -1;
    x += dx;
    y += dy;
    cout << x << " " << y;

}