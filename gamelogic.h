#pragma once

#define N 3


void init(int board[N][N]);

bool checkWin(int board[N][N], int player);

bool isFull(int board[N][N]);

void move(int board[N][N]);