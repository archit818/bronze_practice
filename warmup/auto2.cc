#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
    auto n =0;
    cin>>n;
    vector<int>a(n);
    for (auto &x:a)
    {
        cin>>x;
    }
    for (auto x:a)
    {
        cout<< x <<' ';
    }
    // for (auto &x:a)
    // {
    //     cout<<&x<<' ';
    // }
    
    
    return 0;
}
