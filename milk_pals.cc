#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
    int small_pal,big_pal,total_pal;
    cin>>small_pal>>big_pal>>total_pal;
    int cond_small=total_pal%small_pal;
    int ans = 0;

    for (int a = 0; a * small_pal <= total_pal; a++)
        {
            int remaining = total_pal - a * small_pal;
            int b = remaining / big_pal;

            int temp = a * small_pal + b * big_pal;
            ans = max(ans, temp);
        }

    cout << ans;
    
    return 0;
}
