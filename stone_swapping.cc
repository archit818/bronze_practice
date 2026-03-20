#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
    int n,a=0,b=0,c=0,x=1,y=2,z=3;
    vector<int>shell = {x,y,z};
    cin>>n;
    for (int j = 0; j < n; j++)
    {
        vector<int> vec(3);
        for (int i = 0; i < 3; ++i)
            {
                cin >> vec[i];
            }
        int shift1 = vec[0]-1;
        int shift2 = vec[1]-1;
        int memory=0;
        memory = shell[shift1];
        shell[shift1]=shell[shift2];
        shell[shift2]=memory;
        int chosen = vec[2]-1;
        if (shell[chosen]==x)
        {
            a++;
        }
        else if (shell[chosen]==y)
        {
            b++;
        }
        else if (shell[chosen]==z)
        {
            c++;
        }
    }
cout<<max({a,b,c});
    
    return 0;
}
