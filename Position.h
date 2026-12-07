//
// Created by Macbook1 on 11/21/26.
//

#ifndef PATHFINDINGVISUALIZER_JEU_H
#define PATHFINDINGVISUALIZER_JEU_H
#include <iostream>
using namespace std;

class Position {
private:
    int x;
    int y;
    public:
    Position(int x,int y);
    void afficher() const ;
    bool operator==(const Position & Position) const;
    float distance(const Position & Position) const;
    //Dans notre projet, A* utilise la distance
    //entre deux positions pour calculer son heuristique.

};


#endif //PATHFINDINGVISUALIZER_JEU_H
