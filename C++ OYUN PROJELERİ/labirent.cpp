#include <iostream>
#include <conio.h> // getch()
using namespace std;

const int width = 10;
const int height = 10;

char maze[height][width] = {
    {'#','#','#','#','#','#','#','#','#','#'},
    {'#','O',' ',' ','#',' ',' ',' ','E','#'},
    {'#',' ','#',' ','#',' ','#',' ','#','#'},
    {'#',' ','#',' ',' ',' ','#',' ',' ','#'},
    {'#',' ','#','#','#',' ','#','#',' ','#'},
    {'#',' ',' ',' ','#',' ',' ','#',' ','#'},
    {'#','#','#',' ','#','#',' ','#',' ','#'},
    {'#',' ',' ',' ',' ',' ',' ','#',' ','#'},
    {'#',' ','#','#','#','#',' ',' ',' ','#'},
    {'#','#','#','#','#','#','#','#','#','#'}
};

// Oyuncuların koordinatları
int player1X = 1, player1Y = 1;
int player2X = 1, player2Y = 1; // İkinci oyuncu başlangıçta aynı, labirenti ayarlayabilirsin

// Labirenti çiz
void printMaze() {
    system("cls");
    for(int y=0;y<height;y++){
        for(int x=0;x<width;x++){
            cout << maze[y][x];
        }
        cout << endl;
    }
}

// Oyuncuyu hareket ettir
void movePlayer(int &x, int &y, char direction, char symbol){
    int newX = x;
    int newY = y;

    if(direction=='w') newY--;
    else if(direction=='s') newY++;
    else if(direction=='a') newX--;
    else if(direction=='d') newX++;

    if(maze[newY][newX]!='#'){
        maze[y][x] = ' ';
        x = newX;
        y = newY;
        maze[y][x] = symbol;
    }
}

int main() {
    char input;

    // Player 2 için farklı tuşlar: i,j,k,l
    int player2StartX = 1, player2StartY = 8;
    int player2X = player2StartX, player2Y = player2StartY;
    maze[player2Y][player2X] = 'X';

    while(true){
        printMaze();
        if((player1X == 8 && player1Y == 1)){
            cout << "Player 1 kazandi!" << endl;
            break;
        }
        if((player2X == 8 && player2Y == 1)){
            cout << "Player 2 kazandi!" << endl;
            break;
        }

        input = _getch();

        // Player 1
        if(input=='w'||input=='a'||input=='s'||input=='d'){
            movePlayer(player1X, player1Y, input, 'O');
        }

        // Player 2
        if(input=='i'||input=='j'||input=='k'||input=='l'){
            char dir=' ';
            if(input=='i') dir='w';
            if(input=='k') dir='s';
            if(input=='j') dir='a';
            if(input=='l') dir='d';
            movePlayer(player2X, player2Y, dir, 'X');
        }
    }

    return 0;
}