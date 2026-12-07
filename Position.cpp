//
// Created by Macbook1 on 11/21/26.
//

#include "../include/Position.h"

#include <iostream>

Position::Position(int x, int y) {
    this->x = x;
    this->y = y;
}

void Position::afficher() const {
    cout << "Position : ( " << this->x << " , " << this->y<<" )" << endl;
}

bool Position::operator==(const Position &Position) const {

    return this->x==Position.x && this->y==Position.y;
}

float Position::distance(const Position &Position) const {

        return sqrt(pow(this->x-Position.x, 2) + pow(this->y-Position.y, 2));

}


