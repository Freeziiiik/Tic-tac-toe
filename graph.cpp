#include "graph.h"

void clear_background(sf::RenderWindow& window) {
    sf::Color background_color(217, 242, 208);
    window.clear(background_color);
}

void draw_grid(sf::RenderWindow& window, int size_x, int size_y) {
    sf::Color grid_color(112, 153, 126);
    int center_x = size_x / 2;
    int center_y = size_y / 2;
    int scale = 3;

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
