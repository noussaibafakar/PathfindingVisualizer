#include "PlayerCat.hpp"
#include <SFML/Window/Keyboard.hpp>

PlayerCat::PlayerCat(sf::Vector2f startPos, float moveSpeed, float size, sf::Color color)
    : Cat(startPos, moveSpeed), shape(sf::Quads, 4), halfSize(size * 0.5f) {
    buildShape(color);
    updateShape();
}

void PlayerCat::buildShape(sf::Color color) {
    for (int i = 0; i < 4; ++i) {
        shape[i].color = color;
    }
}

void PlayerCat::updateShape() {
    shape[0].position = sf::Vector2f(position.x - halfSize, position.y - halfSize);
    shape[1].position = sf::Vector2f(position.x + halfSize, position.y - halfSize);
    shape[2].position = sf::Vector2f(position.x + halfSize, position.y + halfSize);
    shape[3].position = sf::Vector2f(position.x - halfSize, position.y + halfSize);
}

void PlayerCat::onPositionChanged() {
    updateShape();
}

void PlayerCat::handleInput(float deltaTime) {
    sf::Vector2f dir(0.f, 0.f);

    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Z) ||
        sf::Keyboard::isKeyPressed(sf::Keyboard::W) ||
        sf::Keyboard::isKeyPressed(sf::Keyboard::Up)) {
        dir.y -= 1.f;
    }
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::S) ||
        sf::Keyboard::isKeyPressed(sf::Keyboard::Down)) {
        dir.y += 1.f;
    }
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Q) ||
        sf::Keyboard::isKeyPressed(sf::Keyboard::A) ||
        sf::Keyboard::isKeyPressed(sf::Keyboard::Left)) {
        dir.x -= 1.f;
    }
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::D) ||
        sf::Keyboard::isKeyPressed(sf::Keyboard::Right)) {
        dir.x += 1.f;
    }

    if (dir.x != 0.f || dir.y != 0.f) {
        moveBy(dir * speed * deltaTime);
    }
}

void PlayerCat::draw(sf::RenderWindow& window) const {
    window.draw(shape);
}