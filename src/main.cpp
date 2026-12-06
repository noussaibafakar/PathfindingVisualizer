//#include <SFML/Graphics.hpp>
//#include <iostream>

//int main() {
  // std::cout << "Graph Algorithms Visualizer" << std::endl;

 // return 0;
//}

#include "Cat.hpp"
#include "Interfaces.hpp"
#include "PlayerCat.hpp"
#include "Visualizer.hpp"
#include <SFML/Graphics.hpp>
#include <SFML/System/Clock.hpp>
#include <vector>

// Second chat (hérite de Cat et IDrawable)
class OtherCat : public Cat, public IDrawable {
private:
    sf::VertexArray shape;
    float halfSize;

    void paint(sf::Color color) {
        for (int i = 0; i < 4; ++i) {
            shape[i].color = color;
        }
    }

    void refreshVertices() {
        shape[0].position = sf::Vector2f(position.x - halfSize, position.y - halfSize);
        shape[1].position = sf::Vector2f(position.x + halfSize, position.y - halfSize);
        shape[2].position = sf::Vector2f(position.x + halfSize, position.y + halfSize);
        shape[3].position = sf::Vector2f(position.x - halfSize, position.y + halfSize);
    }

protected:
    void onPositionChanged() override {
        refreshVertices();
    }

public:
    OtherCat(sf::Vector2f startPos, float moveSpeed, float size, sf::Color color)
        : Cat(startPos, moveSpeed), shape(sf::Quads, 4), halfSize(size * 0.5f) {
        paint(color);
        refreshVertices();
    }

    void draw(sf::RenderWindow& window) const override {
        window.draw(shape);
    }
};

// Fromage (implémente IDrawable)
class Cheese : public IDrawable {
private:
    sf::VertexArray shape;

public:
    Cheese(sf::Vector2f center, float size, sf::Color color) : shape(sf::Quads, 4) {
        float half = size * 0.5f;
        shape[0].position = sf::Vector2f(center.x - half, center.y - half);
        shape[1].position = sf::Vector2f(center.x + half, center.y - half);
        shape[2].position = sf::Vector2f(center.x + half, center.y + half);
        shape[3].position = sf::Vector2f(center.x - half, center.y + half);

        for (int i = 0; i < 4; ++i) {
            shape[i].color = color;
        }
    }

    void draw(sf::RenderWindow& window) const override {
        window.draw(shape);
    }
};

int main() {
    Visualizer visualizer(900, 600, "Labyrinthe - Membre 3");
    visualizer.open();

    PlayerCat playerCat(sf::Vector2f(200.f, 300.f), 180.f, 24.f, sf::Color(220, 70, 70));
    OtherCat secondCat(sf::Vector2f(500.f, 300.f), 140.f, 24.f, sf::Color(70, 140, 230));
    Cheese cheese(sf::Vector2f(720.f, 300.f), 22.f, sf::Color(245, 200, 40));

    sf::Clock clock;

    while (visualizer.isOpen()) {
        float deltaTime = clock.restart().asSeconds();

        visualizer.pollCloseEvent();
        playerCat.handleInput(deltaTime);

        std::vector<const IDrawable*> itemsToDraw;
        itemsToDraw.push_back(&playerCat);
        itemsToDraw.push_back(&secondCat);
        itemsToDraw.push_back(&cheese);

        visualizer.clearFrame();
        visualizer.renderAll(itemsToDraw);
        visualizer.presentFrame();
    }

    return 0;
}


