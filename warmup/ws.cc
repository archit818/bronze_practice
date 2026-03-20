// #include <iostream>
// #include <string>

// int main()
// {
//     std::cout << "Pick 1 or 2: ";
//     int choice{};
//     std::cin >> choice;
//     std::cin.ignore();

//     std::cout << "Now enter your name: ";
//     std::string name{};
//     std::getline(std::cin, name); // note: no std::ws here

//     std::cout << "Hello, " << name << ", you picked " << choice << '\n';

//     return 0;
// }

// or
#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
    int age=0;
    cin>>age;
    auto name = string{NULL};

    getline(cin>>ws,name);
    cout<<age<<" "<<name<<name.length();
    return 0;
}
