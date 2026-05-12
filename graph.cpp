#include "graph.h"

int scale = 3;
sf::Color background_color(217, 242, 208);
sf::Color grid_color(112, 153, 126);
sf::Color X_color(128, 24, 24);
sf::Color O_color(60, 136, 163);


void clear_background(sf::RenderWindow& window) {
    window.clear(background_color);
}

void draw_grid(sf::RenderWindow& window, int size_x, int size_y) {
    int center_x = size_x / 2;
    int center_y = size_y / 2;

    sf::RectangleShape recty_1(sf::Vector2f(178 * scale, 7 * scale));
    sf::RectangleShape recty_2(sf::Vector2f(178 * scale, 7 * scale));
    sf::RectangleShape rectx_1(sf::Vector2f(7 * scale, 178 * scale));
    sf::RectangleShape rectx_2(sf::Vector2f(7 * scale, 178 * scale));

    recty_1.setFillColor(grid_color);
    recty_2.setFillColor(grid_color);
    rectx_1.setFillColor(grid_color);
    rectx_2.setFillColor(grid_color);

    rectx_1.setPosition(center_x - (32 * scale), center_y - (89 * scale));
    rectx_2.setPosition(center_x + (25 * scale), center_y - (89 * scale));
    recty_1.setPosition(center_x - (89 * scale), center_y - (32 * scale));
    recty_2.setPosition(center_x - (89 * scale), center_y + (25 * scale));

    window.draw(rectx_1);
    window.draw(rectx_2);
    window.draw(recty_1);
    window.draw(recty_2);
}

void draw_X(sf::RenderWindow& window, int window_size_x, int window_size_y, position cell) {
    int center_x = window_size_x / 2; int center_y = window_size_y / 2;
    sf::Vector2f pos;
    int size_x = 60 * scale; int size_y = 8 * scale;
    sf::RectangleShape rect1(sf::Vector2f(size_x, size_y));
    sf::RectangleShape rect2(sf::Vector2f(size_x, size_y));


    rect1.setFillColor(X_color);
    rect2.setFillColor(X_color);

    rect1.setOrigin(size_x / 2, size_y / 2);
    rect1.setRotation(45.f);
    rect2.setOrigin(size_x / 2, size_y / 2);
    rect2.setRotation(-45.f);

    switch (cell) {
    case ONE:
        pos = sf::Vector2f(center_x - (57 * scale), center_y - (57 * scale));
        break;
    case TWO:
        pos = sf::Vector2f(center_x, center_y - (57 * scale));
        break;
    case THREE:
        pos = sf::Vector2f(center_x + (57 * scale), center_y - (57 * scale));
        break;
    case FOUR:
        pos = sf::Vector2f(center_x - (57 * scale), center_y);
        break;
    case FIVE:
        pos = sf::Vector2f(center_x, center_y);
        break;
    case SIX:
        pos = sf::Vector2f(center_x + (57 * scale), center_y);
        break;
    case SEVEN:
        pos = sf::Vector2f(center_x - (57 * scale), center_y + (57 * scale));
        break;
    case EIGHT:
        pos = sf::Vector2f(center_x, center_y + (57 * scale));
        break;
    case NINE:
        pos = sf::Vector2f(center_x + (57 * scale), center_y + (57 * scale));
        break;
    default:
        pos = sf::Vector2f(center_x, center_y);
        break;
    } 

    rect1.setPosition(pos);
    rect2.setPosition(pos);

    window.draw(rect1);
    window.draw(rect2);
}

void draw_O(sf::RenderWindow& window, int window_size_x, int window_size_y, position cell) {
    int center_x = window_size_x / 2; int center_y = window_size_y / 2;
    sf::Vector2f pos;

    sf::CircleShape circle(18 * scale);
    circle.setOutlineThickness(6 * scale);
    
    circle.setFillColor(background_color);
    circle.setOutlineColor(O_color);
    circle.setOrigin(sf::Vector2f(circle.getRadius(), circle.getRadius()));

    switch (cell) {
    case ONE:
        pos = sf::Vector2f(center_x - (57 * scale), center_y - (57 * scale));
        break;
    case TWO:
        pos = sf::Vector2f(center_x, center_y - (57 * scale));
        break;
    case THREE:
        pos = sf::Vector2f(center_x + (57 * scale), center_y - (57 * scale));
        break;
    case FOUR:
        pos = sf::Vector2f(center_x - (57 * scale), center_y);
        break;
    case FIVE:
        pos = sf::Vector2f(center_x, center_y);
        break;
    case SIX:
        pos = sf::Vector2f(center_x + (57 * scale), center_y);
        break;
    case SEVEN:
        pos = sf::Vector2f(center_x - (57 * scale), center_y + (57 * scale));
        break;
    case EIGHT:
        pos = sf::Vector2f(center_x, center_y + (57 * scale));
        break;
    case NINE:
        pos = sf::Vector2f(center_x + (57 * scale), center_y + (57 * scale));
        break;
    default:
        pos = sf::Vector2f(center_x, center_y);
        break;
    }
    
    circle.setPosition(pos);
    window.draw(circle);
}
