#include <SFML/Graphics.hpp>

int main() {

    sf::RenderWindow window(
        sf::VideoMode({800, 600}),
        "AlgoSphere - DSA Visualizer"
    );

    window.setFramerateLimit(60);

    while (window.isOpen())
    {
        while (const std::optional event = window.pollEvent())
        {
            if (event->is<sf::Event::Closed>())
                window.close();
        }

        window.clear(sf::Color(25, 25, 35));

        window.display();
    }

    return 0;
}