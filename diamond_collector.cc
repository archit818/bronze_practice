#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
    int diamonds,size_difference;
    cin>>diamonds>>size_difference;
    int temp =0;
    vector<int> collection;
    for (int i = 0; i < diamonds; i++)
    {
        int input;
        cin>>input;
        if (temp < input)
        {
            temp = input;
        }
        
        if (input<=size_difference)
        {
            collection.push_back(input);
        }
        
    }
    sort(collection.begin(),collection.end());
    int counter = diamonds - collection.size();
    for (int i = 0; i < collection.size(); i++)
    {
        int best_fit =0;
        int saved_value =0;
        for (int j = 0; j < collection.size(); j++)
        {
            if (collection[i]+collection[j]<= temp)
            {
                best_fit=collection[i]+collection[j];
                saved_value=collection[j];
            }
            
        }
        collection.erase(collection.begin()+i);
        erase(collection,saved_value);
        counter++;
        
    }
    
    
    return 0;
}
