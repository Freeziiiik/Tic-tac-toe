#pragma once

#include <SFML/Graphics.hpp>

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

void clear_background(sf::RenderWindow& window);

void draw_grid(sf::RenderWindow& window, int size_x, int size_y);

void draw_X(sf::RenderWindow& window, int window_size_x, int window_size_y, position cell);

void draw_O(sf::RenderWindow& window, int window_size_x, int window_size_y, position cell);

