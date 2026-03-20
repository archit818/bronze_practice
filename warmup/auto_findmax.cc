#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
    int n=0; 
    cin>> n;
    vector<int> a(n);
    for(auto &x:a){
        cin>>x;
    }
    auto mx=a[0];
    for(auto x:a){
        if (x>mx)
        {
            mx=x;
        }
        
    }
    cout<<mx;
    return 0;
}
