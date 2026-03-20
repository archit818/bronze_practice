#include <bits/stdc++.h>
using namespace std;

int main() {
    int no_of_inputs;
    map<pair<int,int>,int> coordinates;
    int mingap = 1e9;
    int x = 0, y = 0, val = 0;

    coordinates[{0,0}] = 0;     

    cin >> no_of_inputs;

    for (int i = 0; i < no_of_inputs; i++) {
        char direction;
        int times;
        pair<int,int> coord;

        cin >> direction >> times;

        if (direction == 'N') {
            for (int j = 0; j < times; j++) {
                y++;
                val++;
                coord = {x,y};

                if (coordinates.find(coord) != coordinates.end()) {
                    int prev = coordinates[coord];
                    mingap = min(mingap, val - prev);
                }

                coordinates[coord] = val;
            }
        }

        else if (direction == 'S') {
            for (int j = 0; j < times; j++) {
                y--;
                val++;
                coord = {x,y};

                if (coordinates.find(coord) != coordinates.end()) {
                    int prev = coordinates[coord];
                    mingap = min(mingap, val - prev);
                }

                coordinates[coord] = val;
            }
        }

        else if (direction == 'E') {
            for (int j = 0; j < times; j++) {
                x++;
                val++;
                coord = {x,y};

                if (coordinates.find(coord) != coordinates.end()) {
                    int prev = coordinates[coord];
                    mingap = min(mingap, val - prev);
                }

                coordinates[coord] = val;
            }
        }

        else if (direction == 'W') {
            for (int j = 0; j < times; j++) {
                x--;
                val++;
                coord = {x,y};

                if (coordinates.find(coord) != coordinates.end()) {
                    int prev = coordinates[coord];
                    mingap = min(mingap, val - prev);
                }

                coordinates[coord] = val;
            }
        }
    }

    if (mingap == 1e9) {
        cout << -1;
    } else {
        cout << mingap;
    }

    return 0;
}