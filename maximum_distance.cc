#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
    int occourences;
    cin>> occourences;
    vector<int>x_axis;
    vector<int>y_axis;
    vector<int>final_ans;
    for (int i = 0; i < occourences; i++)
    {
        int temp;
        cin>>temp;
        x_axis.push_back(temp);
    }
    for (int i = 0; i < occourences; i++)
    {
        int temp;
        cin>>temp;
        y_axis.push_back(temp);
    }
    for (int i = 0; i < occourences; i++)
    {
        for (int j = i+1; j < occourences; j++)
        {
            int temp_x=0,temp_y=0,output=0;
            temp_x=pow(x_axis[i]-x_axis[j],2);
            temp_y=pow(y_axis[i]-y_axis[j],2);
            output=temp_x+temp_y;
            final_ans.push_back(output);
        }
        
    }
    sort(final_ans.begin(),final_ans.end());
    cout<<final_ans.back();
    
    
    
    return 0;
}
