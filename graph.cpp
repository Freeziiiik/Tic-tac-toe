#include "graph.h"

sf::Color backgroundColor(217, 242, 208);
sf::Color gridColor(112, 153, 126);
sf::Color Xcolor(128, 24, 24);
sf::Color Ocolor(60, 136, 163);


void clearBackground(sf::RenderWindow& window) {
    window.clear(backgroundColor);
}

void drawGrid(sf::RenderWindow& window, int sizeX, int sizeY) {
    int centerX = sizeX / 2;
    int centerY = sizeY / 2;

    sf::RectangleShape rectY1(sf::Vector2f(178 * scale, 7 * scale));
    sf::RectangleShape rectY2(sf::Vector2f(178 * scale, 7 * scale));
    sf::RectangleShape rectX1(sf::Vector2f(7 * scale, 178 * scale));
    sf::RectangleShape rectX2(sf::Vector2f(7 * scale, 178 * scale));

    rectY1.setFillColor(gridColor);
    rectY2.setFillColor(gridColor);
    rectX1.setFillColor(gridColor);
    rectX2.setFillColor(gridColor);

    rectX1.setPosition(centerX - (32 * scale), centerY - (89 * scale));
    rectX2.setPosition(centerX + (25 * scale), centerY - (89 * scale));
    rectY1.setPosition(centerX - (89 * scale), centerY - (32 * scale));
    rectY2.setPosition(centerX - (89 * scale), centerY + (25 * scale));

    window.draw(rectX1);
    window.draw(rectX2);
    window.draw(rectY1);
    window.draw(rectY2);
}

void drawX(sf::RenderWindow& window, int windowSizeX, int windowSizeY, position cell) {
    int centerX = windowSizeX / 2; int centerY = windowSizeY / 2;
    sf::Vector2f pos;
    int sizeX = 60 * scale; int sizeY = 8 * scale;
    sf::RectangleShape rect1(sf::Vector2f(sizeX, sizeY));
    sf::RectangleShape rect2(sf::Vector2f(sizeX, sizeY));


    rect1.setFillColor(Xcolor);
    rect2.setFillColor(Xcolor);

    rect1.setOrigin(sizeX / 2, sizeY / 2);
    rect1.setRotation(45.f);
    rect2.setOrigin(sizeX / 2, sizeY / 2);
    rect2.setRotation(-45.f);

    switch (cell) {
    case ONE:
        pos = sf::Vector2f(centerX - (57 * scale), centerY - (57 * scale));
        break;
    case TWO:
        pos = sf::Vector2f(centerX, centerY - (57 * scale));
        break;
    case THREE:
        pos = sf::Vector2f(centerX + (57 * scale), centerY - (57 * scale));
        break;
    case FOUR:
        pos = sf::Vector2f(centerX - (57 * scale), centerY);
        break;
    case FIVE:
        pos = sf::Vector2f(centerX, centerY);
        break;
    case SIX:
        pos = sf::Vector2f(centerX + (57 * scale), centerY);
        break;
    case SEVEN:
        pos = sf::Vector2f(centerX - (57 * scale), centerY + (57 * scale));
        break;
    case EIGHT:
        pos = sf::Vector2f(centerX, centerY + (57 * scale));
        break;
    case NINE:
        pos = sf::Vector2f(centerX + (57 * scale), centerY + (57 * scale));
        break;
    default:
        pos = sf::Vector2f(centerX, centerY);
        break;
    } 

    rect1.setPosition(pos);
    rect2.setPosition(pos);

    window.draw(rect1);
    window.draw(rect2);
}

void drawO(sf::RenderWindow& window, int windowSizeX, int windowSizeY, position cell) {
    int centerX = windowSizeX / 2; int centerY = windowSizeY / 2;
    sf::Vector2f pos;

    sf::CircleShape circle(18 * scale);
    circle.setOutlineThickness(6 * scale);
    
    circle.setFillColor(backgroundColor);
    circle.setOutlineColor(Ocolor);
    circle.setOrigin(sf::Vector2f(circle.getRadius(), circle.getRadius()));

    switch (cell) {
    case ONE:
        pos = sf::Vector2f(centerX - (57 * scale), centerY - (57 * scale));
        break;
    case TWO:
        pos = sf::Vector2f(centerX, centerY - (57 * scale));
        break;
    case THREE:
        pos = sf::Vector2f(centerX + (57 * scale), centerY - (57 * scale));
        break;
    case FOUR:
        pos = sf::Vector2f(centerX - (57 * scale), centerY);
        break;
    case FIVE:
        pos = sf::Vector2f(centerX, centerY);
        break;
    case SIX:
        pos = sf::Vector2f(centerX + (57 * scale), centerY);
        break;
    case SEVEN:
        pos = sf::Vector2f(centerX - (57 * scale), centerY + (57 * scale));
        break;
    case EIGHT:
        pos = sf::Vector2f(centerX, centerY + (57 * scale));
        break;
    case NINE:
        pos = sf::Vector2f(centerX + (57 * scale), centerY + (57 * scale));
        break;
    default:
        pos = sf::Vector2f(centerX, centerY);
        break;
    }
    
    circle.setPosition(pos);
    window.draw(circle);
}

