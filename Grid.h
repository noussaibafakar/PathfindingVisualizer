//
// Created by Macbook1 on 12/5/26.
//

#ifndef PATHFINDINGVISUALIZER_GRID_H
#define PATHFINDINGVISUALIZER_GRID_H
#include <vector>
#include"Cell.h"
class Grid {
    vector<vector<Cell>> C;
    int ligne;
    int colonne;
    public:
    Grid(int ligne, int colonne);

};


#endif //PATHFINDINGVISUALIZER_GRID_H
