#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
    int no_cows;
    cin>>no_cows;
    vector<int> shuffle_order(no_cows);
    vector<int> id_no(no_cows);
    vector<int> new_order(no_cows);
    for (int i = 0; i < no_cows; i++)
    {
        int input;
        cin>>input;
        shuffle_order[i]=input-1;
    }
    for (int i = 0; i < no_cows; i++)
    {
        cin>>id_no[i];
    }
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < no_cows; j++)
        {
            new_order[j]=id_no[shuffle_order[j]];
        }
        id_no = new_order;
    }
    for (int i = 0; i < no_cows; i++)
    {
        cout<<id_no[i]<<"\n";
    }
    
    
     return 0;
}
