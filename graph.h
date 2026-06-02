#pragma once

#include <SFML/Graphics.hpp>

const int scale = 3; 

typedef enum {
    ONE,
    TWO,
    THREE,
    FOUR,
    FIVE,
    SIX,
    SEVEN,
    EIGHT,
    NINE
} position;

void clearBackground(sf::RenderWindow& window);
void drawGrid(sf::RenderWindow& window, int sizeX, int sizeY);
void drawX(sf::RenderWindow& window, int windowSizeX, int windowSizeY, position cell);
void drawO(sf::RenderWindow& window, int windowSizeX, int windowSizeY, position cell);
void drawMenu(sf::RenderWindow& window, int windowSizeX, int windowSizeY, const char* texthead, int winPlayer);
void drawScore(sf::RenderWindow& window, int windowSizeX, int windowSizeY, int score);
void rects(sf::RenderWindow& window, int posX, int posY);
void blur(sf::RenderWindow& window, int windowSizeX, int windowSizeY);
