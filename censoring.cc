#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
    string input_statement;
    string censored_cond;
    string outputs;
    cin>>input_statement>>censored_cond;
    auto length = input_statement.size();
    for (int i = 0; i < length ; i++)
    {
        outputs.push_back(input_statement[i]);
        if (outputs.size()>=censored_cond.size())
        {
            if (outputs[outputs.size()-censored_cond.size()]==censored_cond[0])
            {
                int k = outputs.size() - censored_cond.size(),counter=0;
                for (int j = 0; j < censored_cond.size(); j++)
                {
                    if (outputs[k]==censored_cond[j])
                    {
                        counter++;
                        k++;
                    }
                    
                }
                if (counter == censored_cond.size())
                {
                    outputs.resize(outputs.size() - censored_cond.size());
                    
                }
                
            }
            
        }
        
    }
    cout << outputs;
    


    return 0;
}
