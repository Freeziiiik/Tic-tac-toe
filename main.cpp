#include <SFML/Graphics.hpp>
#include "graph.h"
#include "gamelogic.h"
#include <iostream>

#define SIZE_X 900
#define SIZE_Y 900

position rowCol(int row, int col) {
    position arr[3][3] = {{ONE, TWO, THREE},
                          {FOUR, FIVE, SIX},
                          {SEVEN, EIGHT, NINE}};
    
    return arr[row][col];
}

int main() {
    sf::RenderWindow window(sf::VideoMode(SIZE_X, SIZE_Y), "Grid Test");

    int board[N][N];
    init(board);

    bool gameover = false;
    bool isPlayer = true;

    while (window.isOpen())
    {
        sf::Event event;
        while (window.pollEvent(event))
        {
            if (event.type == sf::Event::Closed)
                window.close();
            
            if(!gameover && isPlayer && event.type == sf::Event::MouseButtonPressed) {
                if(event.mouseButton.button == sf::Mouse::Left) {
                    int mouseX = event.mouseButton.x;
                    int mouseY = event.mouseButton.y;

                    int centerX = SIZE_X / 2;
                    int centerY = SIZE_Y / 2;

                    int deltaX = mouseX - centerX;
                    int deltaY = mouseY - centerY;

                    int col;
                    if(deltaX < -57 * scale) col = 0;
                    else if(deltaX > 57 * scale) col = 2;
                    else col = 1;

                    int row;
                    if(deltaY < -57 * scale) row = 0;
                    else if(deltaY > 57 * scale) row = 2;
                    else row = 1;
                    
                    if(col >= 0 && col < 3 && row >= 0 && row < 3 && board[row][col] == 0) {
                        board[row][col] = 1;
                        isPlayer = false;

                        if(checkWin(board, 1)) {
                            gameover = true;
                            std::cout << "Player win" << std::endl;
                        }
                        else if(isFull(board)) {
                            gameover = true;
                            std::cout << "Draw" << std::endl;
                        }
                    }
                }
            }
        }

        if(!gameover && !isPlayer) {
            move(board);
            isPlayer = true;

            if(checkWin(board, 2)) {
                gameover = true;
                std::cout << "Computer win" << std::endl;
            }
            else if(isFull(board)) {
                std::cout << "Draw" << std::endl;
            }
        }

        clearBackground(window);

        drawGrid(window, SIZE_X, SIZE_Y);

        for(int i = 0; i < N; i++) {
            for(int j = 0; j < N; j++) {
                position pos = rowCol(i, j);
                if(board[i][j] == 1) drawX(window, SIZE_X, SIZE_Y, pos);
                else if(board[i][j] == 2) drawO(window, SIZE_X, SIZE_Y, pos);
            }
        }

        window.display();
    }

    return 0;
}


