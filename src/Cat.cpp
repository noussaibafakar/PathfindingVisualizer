#include "Cat.hpp"

Cat::Cat(Vector2f startPos, float moveSpeed)
    : position(startPos), speed(moveSpeed) {
}

void Cat::moveBy(Vector2f delta) {
    position += delta;
    onPositionChanged();
}