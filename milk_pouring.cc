#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
    vector<long int>bucket(3);
    vector<long int>milk(3);
    int swap =0;
    int limit =0;
    for (int i = 0; i < 3; i++)
    {
     cin>>bucket[i]>>milk[i];   
    }
    for (int i = 0; i < 100; i++)
    {
        int from = i%3;
        int to = (i+1)%3;

        long int empty = bucket[to] - milk[to];
        long int poured = min(milk[from], empty);
        milk[from] -= poured;
        milk[to] += poured;

    }
    
    for (int i = 0; i < 3; i++)
    {
        cout<<milk[i]<<"\n";
    }
    
    
    
    
    return 0;
}
