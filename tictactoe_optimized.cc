#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
    vector<string>board(3);
    for (int i = 0; i < 3; i++)
    {
        cin>>board[i];
    }
    set<char> individual;
    set<pair<char,char>> teams;
    auto check = [&](char a, char b, char c) {
        set<char> s = {a,b,c};

        if (s.size() == 1) {
            individual.insert(a);
        }
        else if (s.size() == 2) {
            vector<char> v(s.begin(), s.end());
            teams.insert({v[0], v[1]});
        }
    };
    for (int i = 0; i < 3; i++)
        check(board[i][0], board[i][1], board[i][2]);

    for (int i = 0; i < 3; i++){
        check(board[0][i], board[1][i], board[2][i]);

        check(board[0][0], board[1][1], board[2][2]);
        check(board[0][2], board[1][1], board[2][0]);

        cout << individual.size() << endl;
        cout << teams.size() << endl;
}
    
    return 0;
}
