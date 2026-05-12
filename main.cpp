#include <SFML/Graphics.hpp>
#include "graph.h"

#define SIZE_X 600
#define SIZE_Y 600

int main() {


    sf::RenderWindow window(sf::VideoMode(SIZE_X, SIZE_Y), "Grid Test");

    while (window.isOpen())
    {
        sf::Event event;
        while (window.pollEvent(event))
        {
            if (event.type == sf::Event::Closed)
                window.close();
        }

        clearBackground(window);

        drawGrid(window, SIZE_X, SIZE_Y);

        drawX(window, SIZE_X, SIZE_Y, FIVE);
        drawO(window, SIZE_X, SIZE_Y, SIX);
        window.display();
    }

    return 0;
}


