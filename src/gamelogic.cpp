#include "gamelogic.h"
#include <iostream>

void init(int board[N][N]) {
    for (int i = 0; i < N; ++i)
        for (int j = 0; j < N; ++j)
            board[i][j] = 0;
}

bool checkWin(int board[N][N], int player) {
    for (int i = 0; i < N; ++i) {
        if (board[i][0] == player && board[i][1] == player && board[i][2] == player)
            return true;
        if (board[0][i] == player && board[1][i] == player && board[2][i] == player)
            return true;
    }

    if (board[0][0] == player && board[1][1] == player && board[2][2] == player)
        return true;
    if (board[0][2] == player && board[1][1] == player && board[2][0] == player)
        return true;
    return false;
}

bool isFull(int board[N][N]) {
    for(int i = 0; i < N; ++i)
        for (int j = 0; j < N; ++j)
            if (board[i][j] == 0) return false;
    return true;
}

void move(int board[N][N]) {
    bool empty = true;
    for (int i = 0; i < N; ++i)
        for (int j = 0; j < N; ++j)
            if (board[i][j] != 0) empty = false;
    if (empty) {
        int angles[4][2] = {{0,0}, {0,2}, {2,0}, {2,2}};
        int r = rand() % 4;  
        board[angles[r][0]][angles[r][1]] = 1;
        return;
    }

    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) {
            if (board[i][j] == 0) {
                board[i][j] = 1;
                if (checkWin(board, 1)) return;
                board[i][j] = 0;
            }
        }
    }

    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < N; ++j) {
            if (board[i][j] == 0) {
                board[i][j] = 2;
                if (checkWin(board, 2)) {
                    board[i][j] = 1;   
                    return;
                }
                board[i][j] = 0;
            }
        }
    }


    int angles[4][2] = {{0,0}, {0,2}, {2,0}, {2,2}};
    for (int g = 0; g < 4; ++g) {
        int i = angles[g][0], j = angles[g][1];
        if (board[i][j] == 0) {
            board[i][j] = 1;
            return;
        }
    }

    int LRUD[4][2] = {{0,1}, {1,0}, {2,1}, {1,2}};
    for (int g = 0; g < 4; ++g) {
        int i = LRUD[g][0], j = LRUD[g][1];
        if (board[i][j] == 0) {
            board[i][j] = 1;
            return;
        }
    }
}