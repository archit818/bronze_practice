#include <bits/stdc++.h>
using namespace std;

int main() {

    // create map
    map<pair<int,int>,int> coordinate_map;

    // insert (0,0) with time 0
    coordinate_map[{0,0}] = 0;


    pair<int,int> p = {1,2};
    coordinate_map[p]=0;

    // check if visited
    if (coordinate_map.find(p) != coordinate_map.end())
    {
        cout<<"visited";
    }
    

}