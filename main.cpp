#include <SFML/Graphics.hpp>
#include "graph.h"
#include "gamelogic.h"
#include <iostream>
#include <cstring>

#define SIZE_X 900
#define SIZE_Y 900

// массив из "позиций"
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
    move(board);

    // читаем файл и записываем значение в переменную
    int lose = 0;
    FILE* f = fopen("stat.txt", "r");
    if(f) {
        fscanf(f, "%d", &lose);
        fclose(f);
    }

    bool isGameOver = false;
    bool isPlayersTurn = true;
    int winPlayer = 0;
    std::string winText;

    while (window.isOpen())
    {
        sf::Event event;
        while (window.pollEvent(event))
        {
            if (event.type == sf::Event::Closed)
                window.close();

            if(isGameOver && event.type == sf::Event::KeyPressed && event.key.code == sf::Keyboard::Enter) {
                init(board);
                move(board);
                isGameOver = false;
                isPlayersTurn = true;
                winText = "";
            }
            
            // обработка левого клика мыши 
            // взятие координат
            // установка фигуры в зависимости от них
            if(!isGameOver && isPlayersTurn && event.type == sf::Event::MouseButtonPressed) {
                if(event.mouseButton.button == sf::Mouse::Left) {
                    int mouseX = event.mouseButton.x;
                    int mouseY = event.mouseButton.y;

                    int centerX = SIZE_X / 2;
                    int centerY = SIZE_Y / 2;

                    int deltaX = mouseX - centerX;
                    int deltaY = mouseY - centerY;

                    int col;
                    if(deltaX < -35 * scale) col = 0;
                    else if(deltaX > 35 * scale) col = 2;
                    else col = 1;

                    int row;
                    if(deltaY < -35 * scale) row = 0;
                    else if(deltaY > 35 * scale) row = 2;
                    else row = 1;
                    
                    if(col >= 0 && col < 3 && row >= 0 && row < 3 && board[row][col] == 0) {
                        board[row][col] = 2;
                        isPlayersTurn = false;

                        if(checkWin(board, 2)) {
                            isGameOver = true;
                            winPlayer = 2;
                            winText = "PLAYER WIN";
                        }
                        else if(isFull(board)) {
                            isGameOver = true;
                            winPlayer = 0;
                            winText = "DRAW";
                        }
                    }
                }
            }
        }

        if(!isGameOver && !isPlayersTurn) {
            move(board);
            isPlayersTurn = true;

            if(checkWin(board, 1)) {
                isGameOver = true;
                winPlayer = 1;

                // открытие файла для записи
                // запись переменной в файл
                lose++;
                FILE* f2 = fopen("stat.txt", "w");
                if(f2) {
                    fprintf(f2, "%d", lose);
                    fclose(f2);
                }

                winText = "COMPUTER WIN";
            }
            else if(isFull(board)) {
                isGameOver = true;
                winPlayer = 0;
                winText = "DRAW";
            }
        }

        clearBackground(window);

        drawGrid(window, SIZE_X, SIZE_Y);
        drawScore(window, SIZE_X, SIZE_Y, lose);

        for(int i = 0; i < N; i++) {
            for(int j = 0; j < N; j++) {
                position pos = rowCol(i, j);
                if(board[i][j] == 1) drawX(window, SIZE_X, SIZE_Y, pos);
                else if(board[i][j] == 2) drawO(window, SIZE_X, SIZE_Y, pos);
            }
        }

        if(isGameOver) drawMenu(window, SIZE_X, SIZE_Y, winText.c_str(), winPlayer);
        

        window.display();
    }

    return 0;
}


