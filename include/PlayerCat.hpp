#pragma once
#include "Cat.hpp"
#include "Interfaces.hpp"

class PlayerCat : public Cat, public IDrawable, public IControllable {
private:
    sf::VertexArray shape;
    float halfSize;

    void buildShape(sf::Color color);
    void updateShape();

protected:
    void onPositionChanged() override;

public:
    PlayerCat(sf::Vector2f startPos, float moveSpeed, float size, sf::Color color);

    void handleInput(float deltaTime) override;
    void draw(sf::RenderWindow& window) const override;
};