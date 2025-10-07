//TIC-TAC-TOE GAME
#include<iostream>
using namespace std;

int currentPlayer;
char currentMarker;
char board[3][3]={{'O','x','O'},{'x','O','x'},{'x','x','O'}};

void drawBoard()
{
    cout<<" "<<board[0][0]<<" | "<<board[0][1]<<" | "<<board[0][2]<<" \n";
    cout<<"---|---|---\n";
    cout<<" "<<board[1][0]<<" | "<<board[1][1]<<" | "<<board[1][2]<<" \n";
    cout<<"---|---|---\n";
    cout<<" "<<board[2][0]<<" | "<<board[2][1]<<" | "<<board[2][2]<<" \n";
}

bool placeMarker(int slot)
{
    int row=(slot-1)/3;
    int col=(slot-1)%3;

    if (board[row][col]!='X' && board[row][col]!='O')
    {
        board[row][col]=currentMarker;
        return true;
    }
    else 
    { 
        return false;
    }
}

int winner()
{
    // rows check
    for(int i=0; i<3; i++)
    {
        if (board[i][0]==board[i][1] && board[i][1]==board[i][2])
            return currentPlayer;
    }
    // columns check
    for(int i=0; i<3; i++)
    {
        if (board[0][i]==board[1][i] && board[1][i]==board[2][i])
            return currentPlayer;
    }
    // diagonals check
    if(board[0][0]==board[1][1] && board[1][1]==board[2][2])
        return currentPlayer;

    if(board[0][2]==board[1][1] && board[1][1]==board[2][0])
        return currentPlayer;

    return 0; // no winner
}

void swapPlayerAndMarker()
{
    if(currentMarker=='x')
        currentMarker='O';
    else
        currentMarker='x';

    if(currentPlayer==1)
        currentPlayer=2;
    else
        currentPlayer=1;
}

void game ()
{
    cout<<"Player 1 choose marker: X or O : ";
    char markerp1;
    cin>>markerp1;

    currentPlayer=1;
    currentMarker=markerp1;
    drawBoard();

    int playerWon=0;
    for(int i=0;i<9;i++)
    {
        cout<<"It's player "<<currentPlayer<<"'s turn. Enter your slot: ";
        int slot;
        cin>>slot;

        if(slot<1 || slot>9){
            cout<<"Invalid slot! Try again.\n";
            i--;
            continue;
        }
        if(!placeMarker(slot)){
            cout<<"Slot occupied! Try again.\n";
            i--;
            continue;
        }
        drawBoard();
        playerWon=winner();

        if (playerWon==1)
        {
            cout<<"Player 1 wins!\n";
            return;
        }
        if (playerWon==2)
        {
            cout<<"Player 2 wins!\n";
            return;
        }
        swapPlayerAndMarker();
    }

    cout<<"It's a tie!\n";
}

int main(){
    game();
    return 0;
}
