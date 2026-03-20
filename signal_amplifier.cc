    #include<bits/stdc++.h>
    using namespace std;
    int main(int argc, char const *argv[])
    {
        int m,n,k;
        cin>>m>>n>>k;
        vector<vector<string>> total_input;
        for (int i = 0; i < m; i++)
        {   
            vector<string> input(n);
            for (int j = 0; j < n; j++)
            {   
            
            cin>>input[j]; 

        }
        total_input.push_back(input);
        }
        for (int i = 0; i < m; i++)
        {
            for (int v = 0; v < k; v++)
            {
                for (int j = 0; j < n; j++)
                {
                    for (int l = 0; l < k  ; l++)
                        {
                            cout<<total_input[i][j];
                        }
                    }
                    cout << "\n";
            }
            
        }
        
        
        return 0;
    }
