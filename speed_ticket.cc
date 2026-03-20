#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
    int m,n,max_difference=0;
    int j=0,l=0;
    cin>>m>>n;
    vector<vector<int>> road_speed(n, vector<int>(2));
    vector<vector<int>> tractor_speed(m, vector<int>(2));
    vector<int> processed_roadspeed;
    vector<int> processed_tractorspeed;
    for (int i = 0; i < n; i++)
    {
        cin >> road_speed[i][0] >> road_speed[i][1];
    }
    for (int i = 0; i < m; i++)
    {
        cin >> tractor_speed[i][0] >> tractor_speed[i][1];
    }
    for (int i = 0; i < n; i++)
    {
        for (int k = 0; k < road_speed[j][0]; k++)
        {
            processed_roadspeed.push_back(road_speed[j][1]);
           
        }
        j++;
    }
    for (int i = 0; i < m; i++)
    {
        for (int k = 0; k < tractor_speed[l][0]; k++)
        {
            processed_tractorspeed.push_back(tractor_speed[l][1]);
        }
        l++;
        
    }
    for (int i = 0; i < 100; i++)
    {
        int difference;
        difference = processed_tractorspeed[i]-processed_roadspeed[i];
        if (difference > max_difference)
        {
            max_difference = difference;
        }
        
    }
    cout<<max_difference;
    
    
    
    return 0;
}
