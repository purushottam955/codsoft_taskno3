/*tic tak toe*/

#include<iostream>
using namespace std ;

void displayBoard(char grid[3][3]){
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout <<"  "<<grid[i][j] <<" ";
            if (j<2)
            {
                cout<<"|";
            }
            
        }
        cout<<endl;
        if (i<2)
        {
            cout<<"----|----|----"<<endl;
        }
        
    }
}
bool winCheck(char grid[3][3] , char player){
    for (int i = 0; i < 3; i++)
    {
        if (grid[0][i]==player&& grid[1][i]==player&&grid[2][i]==player)
        {
            return true ;
        }
        if (grid[i][0]==player&& grid[i][1]==player&&grid[i][2]==player)
        {
            return true ;
        }
        if (grid[0][0]==player&&grid[1][1]==player&&grid[2][2]==player){
            return true;
        }
        if (grid[0][2]==player&&grid[1][1]==player&&grid[2][0]==player)
        {
            return true;
        }
        
    }
    return false;
}
bool checkDraw(char grid[3][3]){
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j <3 ; j++)
        {
                if (grid[i][j]!='X' && grid[i][j]!='O')
                {
                    return false;
                }
                
        }
       
    }
     return true;
}

int main(){
    char grid[3][3]={{'1','2','3'},{'4','5','6'},{'7','8','9'}};
    char player = 'X';

    while (true)
    {
        displayBoard(grid);
        int choice;
        cout<<"PLAYER "<<player<<" ENTER POSITION FROM (1-9) : ";
        cin >> choice;

        int row = (choice-1)/3;
        int col = (choice-1)%3;

        if(choice<1 || choice>9 ||
           grid[row][col]=='X' ||
           grid[row][col]=='O')
        {
            cout << "Invalid move! Try again.\n";
            continue;
        }
        grid[row][col]=player;

        if(winCheck(grid,player))
        {
            displayBoard(grid);
            cout << "Player " << player << " wins!\n";
            break;
        }

        if(checkDraw(grid))
        {
            displayBoard(grid);
            cout << "Game Draw!\n";
            break;
        }

        player=(player=='X') ? 'O' : 'X';

    }
    return 0 ;
}