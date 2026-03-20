#include<bits/stdc++.h>
using namespace std;
int main(int argc, char const *argv[])
{
    vector<vector<char>> game_board;
    vector<char> line(3);
    int individual_winner=0,team_winners=0;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cin>>line[j];
        }
        game_board.push_back(line);
        auto it = unique(line.begin(),line.end());
        if (it != line.end() && distance(line.begin(),it) == 2)
        {
            team_winners++;
        }
        else if (it != line.end() && distance(line.begin(),it) == 1)
        {
            individual_winner++;
        }
        
        
    }
    for (int i = 0; i < 3; i++)
    {
        int a,b,c;
        a=game_board[0][i];
        b=game_board[1][i];
        c=game_board[2][i];
        
        if (game_board[1][i]==a && a!=c)
        {
            team_winners++;
        }
        else if ((game_board[2][i]==a || game_board[2][i]==b) && a!=b)
        {
            team_winners++;
        }
        else if (a==b && b==c)
        {
            individual_winner++;
        }
        
        
        
        
    }
    if (game_board[0][0]==game_board[2][2])
    {
        team_winners++; 
    }
    else if (game_board[1][1]==game_board[2][2])
    {
        team_winners++;
    }
    else if (game_board[0][0]==game_board[1][1])
    {
        team_winners++;
    }
    if (game_board[2][0]==game_board[0][2])
    {
        team_winners++;
    }
    else if (game_board[2][0]==game_board[1][1])
    {
        team_winners++;
    }
    else if (game_board[1][1]==game_board[0][2])
    {
        team_winners++;
    }
    if (game_board[0][0]==game_board[1][1]==game_board[2][2])
    {
        individual_winner++;
    }
    if (game_board[2][0]==game_board[1][1]==game_board[0][2])
    {
        individual_winner++;
    }
    
    
    
    
    
    return 0;
}
