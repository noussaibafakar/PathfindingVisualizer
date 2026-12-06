#pragma once
#include <SFML/System/Vector2.hpp>
using namespace sf;
class Cat {
protected:
    Vector2f position; // Position actuelle du chat (x, y)
    float speed;           // Vitesse de déplacement en pixels par seconde

    virtual void onPositionChanged() {}

public:
    Cat(Vector2f startPos, float moveSpeed);
    virtual ~Cat() = default;

    void moveBy(Vector2f delta);
};