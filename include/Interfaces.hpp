#pragma once
#include <SFML/Graphics.hpp>
using namespace sf;

class IDrawable {
public:
    virtual ~IDrawable() = default;
    virtual void draw(RenderWindow& window) const = 0;
};

class IControllable {
public:
    virtual ~IControllable() = default;
    virtual void handleInput(float deltaTime) = 0;
};

