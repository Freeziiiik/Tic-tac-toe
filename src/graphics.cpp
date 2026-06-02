#include "graphics.h"

sf::Color backgroundColor(217, 242, 208);
sf::Color gridColor(112, 153, 126);
sf::Color Xcolor(128, 24, 24);
sf::Color Ocolor(60, 136, 163);
sf::Color menuColor(201, 224, 193);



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

void drawMenu(sf::RenderWindow& window, int windowSizeX, int windowSizeY, const char* texthead, int winPlayer) {
    sf::Color txtColor;
    sf::Color txtUnderCololr(95, 130, 107);
    switch (winPlayer) {
        case 1:
            txtColor = Xcolor;
            break;
        case 2:
            txtColor = Ocolor;
            break;
        default:
            txtColor = gridColor;
            break;
    }

    int centerX = windowSizeX / 2; int centerY = windowSizeY / 2;

    int sizeX = windowSizeX - (100 * scale);
    int sizeY = windowSizeY / 4;
    sf::RectangleShape menu(sf::Vector2f(sizeX, sizeY));
    menu.setOutlineColor(gridColor);
    menu.setFillColor(menuColor);
    menu.setOutlineThickness(5);
    menu.setOrigin(sizeX / 2, sizeY / 2);
    menu.setPosition(centerX, centerY + 320);

    sf::Font font;
    font.loadFromFile("assets/arialmt.ttf");

    sf::Text textMain;
    textMain.setFont(font);
    textMain.setString(texthead);
    textMain.setCharacterSize(75);
    textMain.setFillColor(txtColor);
    sf::Rect rect = textMain.getGlobalBounds();
    float width = rect.width;
    float height = rect.height;
    textMain.setOrigin(width / 2, height / 2);
    textMain.setPosition(centerX , centerY + 220);
    

    sf::Text choiceText;
    choiceText.setFont(font);
    choiceText.setString("To restat, press Enter");
    choiceText.setCharacterSize(35);
    choiceText.setFillColor(txtUnderCololr);
    choiceText.setPosition(centerX - 60 * scale, centerY + 280);

    sf::Text choiceText2;
    choiceText2.setFont(font);
    choiceText2.setString("To exit, close game window");
    choiceText2.setCharacterSize(35);
    choiceText2.setFillColor(txtUnderCololr);
    choiceText2.setPosition(centerX - 75 * scale, centerY + 320);

    window.draw(menu);
    window.draw(textMain);
    window.draw(choiceText);
    window.draw(choiceText2);

}

void drawScore(sf::RenderWindow& window, int windowSizeX, int windowSizeY, int score) {
    sf::Font font;
    font.loadFromFile("assets/arialmt.ttf");
    sf::Color txtColor(95, 130, 107);

    sf::Text textScore;
    textScore.setFont(font);
    textScore.setFillColor(txtColor);
    textScore.setCharacterSize(50);

    sf::Rect rect = textScore.getGlobalBounds();
    float width = rect.width;
    float height = rect.height;
    textScore.setOrigin(width / 2, height / 2);
    textScore.setString("Looses: " + std::to_string(score));
    textScore.setPosition(windowSizeX / 2 + 135, windowSizeY / 2 - 390);
    
    window.draw(textScore);
}

void rects(sf::RenderWindow& window, int posX, int posY) {
    sf::RectangleShape rect(sf::Vector2f(5, 5));
    rect.setPosition(posX, posY);
    rect.setFillColor(sf::Color(105, 105, 105, 25));
    window.draw(rect);
}
void blur(sf::RenderWindow& window, int windowSizeX, int windowSizeY) {
    sf::RectangleShape rect(sf::Vector2f(windowSizeX, windowSizeY));
    rect.setFillColor(sf::Color(112, 112, 112, 128));
    window.draw(rect);
    for(int i = 0; i < windowSizeX; i += 10) {
        for(int j = 0; j < windowSizeY; j += 10) {
            rects(window, i, j);
        }
    }

    
}

