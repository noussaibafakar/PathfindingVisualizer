//
// Created by Macbook1 on 11/21/26.
//

#ifndef PATHFINDINGVISUALIZER_LABYRINTHE_H
#define PATHFINDINGVISUALIZER_LABYRINTHE_H


class Labyrinthe {
    int lignes;
    int colonnes;
    int grille;
    public:
    Labyrinthe();
    Labyrinthe(int lignes, int colonnes, int grille);
    void afficher()const;
    estLibre();
    estSortie();
    ~Labyrinthe();
};


#endif //PATHFINDINGVISUALIZER_LABYRINTHE_H
