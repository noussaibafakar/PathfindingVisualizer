//
// Created by Macbook1 on 11/21/26.
//

#ifndef PATHFINDINGVISUALIZER_LABYRINTHE_H
#define PATHFINDINGVISUALIZER_LABYRINTHE_H


class Level {
    int lignes;
    int colonnes;
    int grille;
    public:
    Level();
    Level(int lignes, int colonnes, int grille);
    void afficher()const;
    estLibre();
    estSortie();
    ~Level();
};


#endif //PATHFINDINGVISUALIZER_LABYRINTHE_H
