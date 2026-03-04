//  Panagiotis Christodoulou AM:5501

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define ROWS 4
#define COLS 3

char board[ROWS][COLS];

int directions[8][2] = {          // 8 pithanes kinisis            
    {0, 1},  {1, 0},  {1, 1},  {-1, 1},  
    {0, -1}, {-1, 0}, {-1, -1}, {1, -1}
};

void starting_board() {      
    for (int i = 0; i < ROWS; i++){    //gemizoume ton pinaka me adeia positions
        for (int j = 0; j < COLS; j++){
            board[i][j] = ' ';
        }
    }    
    board[0][0] = 'O';  //arixiko placement
    board[3][2] = 'X';
    
}

void print_board() {  //ektiponoume ton pinaka
    printf("\n");
    for (int i = 0; i < ROWS; i++) {
        printf("%d ",i);
        for (int j = 0; j < COLS; j++) {
            printf("|%c", board[i][j]);
        }
        printf("|");
        printf("\n");
    }
    printf("   0 1 2");
    printf("\n");
}

int check_winner() {
    int temp1=0; //metavlites gia elenxo MAX
    int temp2=0;  //metavlites gia elenxo MIN
    for (int i = 0; i < ROWS; i++) { 
        for (int j = 0; j < COLS; j++) {
            for (int d = 0; d < 8; d++) {   //elenxos 8 katefthinseon
                int dx = directions[d][0];
                int dy = directions[d][1];
                int x1 = i + dx;        //epomenes 2 thesis
                int y1 = j + dy;
                int x2 = i + 2 * dx;
                int y2 = j + 2 * dy;
                if (x1 >= 0 && x1 < ROWS && y1 >= 0 && y1 < COLS && x2 >= 0 && x2 < ROWS && y2 >= 0 && y2 < COLS) {
                    char a = board[i][j], b = board[x1][y1], c = board[x2][y2];
                    if (a == 'X' && b == 'O' && c == 'X'){
                        temp1=1;          //max wins
                    }
                    if (a == 'O' && b == 'X' && c == 'O'){
                        temp2=1;      //min wins
                    }
                }
            }
        }
    }
    if(temp1==1 && temp2==1){
        return -1; // epistrofi oti einai isopalia
    }else if(temp1==1){
        return 10; //max wins
    }else if(temp2==1){
        return -10; //min wins
    }
    int full = 1;     //elenxos gia isopalia (1: full board 0: not full)
    for (int i = 0; i < ROWS; i++){
        for (int j = 0; j < COLS; j++){
            if (board[i][j] == ' '){
                full = 0;
            }
        }
    }
    if (full==1){
        return 0;
    }

    return -100; //no winner kai no full board
}

int minimax(int is_maximizing) {
    int result = check_winner();
    if (result != -100){
        return result;
    }
    int best;
    if (is_maximizing==1) {
        best = -1000;  //an kanoume maximizing dilonoume mikri metavliti
    } else {
        best = 1000;   //an kanoume minimizing dilonoume megali metavliti
    }
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            if (board[i][j] == ' ') {       //elenxos an i thesi einai adeia
                if (is_maximizing==1) {     //if true MAX turn else MIN turn
                    board[i][j] = 'X';
                } else {
                    board[i][j] = 'O';
                }
                int score = minimax(!is_maximizing);      //anadromi gia epomeno pexti
                board[i][j] = ' ';
                if (is_maximizing==1) {         //enimerosi maximum/minimum score
                    if (score > best) {
                        best = score;
                    }
                } else {
                    if (score < best) {
                        best = score;
                    }
                }
            }
        }
    }

    return best;
}

void max_move() {  //pextis MAX kinisis
    int best_score = -1000;
    int max_row = -1;
    int max_col = -1;

    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            if (board[i][j] == ' ') {  
                board[i][j] = 'X';          //an i thesi einai keni vale X
                int score = minimax(0);     //elenxos minmax apo otiki tou min
                board[i][j] = ' ';          //pare piso tin kinisi(SIMULATED)
                if (score > best_score) {   //an i panw kinisi einai megaliteri apo to best 
                    best_score = score;     //allazoume sintetagmenes kai best score
                    max_row = i;
                    max_col = j;
                }
            }
        }
    }

    if (max_row != -1 && max_col != -1) {     //an vrethike kinisi 
        board[max_row][max_col] = 'X';
        printf("MAX played (%d, %d)\n", max_row, max_col);
    }
}

void min_move() {  //pextis MIN kinisi
    int row, col;
    while (1) {
        printf("MIN Give Row (0-3) and Collumn(0-2): ");
        scanf("%d %d", &row, &col);
        while (row < 0 || row > 3 || col < 0 || col > 2) {          //elenxos input
            printf("Invalid Input, Try Again Row\nMIN Give Row (0-3) and Collumn(0-2): ");
            scanf("%d %d", &row, &col);
        }
        if (board[row][col] == ' ') { //elenxos  empty slot
            board[row][col] = 'O';
            break;
        } else {
            printf("Invalid Move, Try Again\n");
        }
    }
}

int main() {
    starting_board();
    print_board();

    while (1) {
        max_move();  // MAX kinisi
        print_board();

        int result = check_winner();
        if (result != -100) {
            if (result == 10){
                printf("MAX wins!\n");
            }else if (result == -10){
                printf("MIN wins!\n");   
            }else{
                printf("DRAW\n");
            }
            break;
        }

        min_move();
        print_board();
        result = check_winner();
        if (result != -100) {
            if (result == 10){
                printf("MAX wins!\n");
            }else if (result == -10){
                printf("MIN wins!\n");    
            }else{
                printf("DRAW\n");
            }
            break;
        }
    }

    return 0;
}