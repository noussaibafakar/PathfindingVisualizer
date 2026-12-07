//
// Created by Macbook1 on 11/21/26.
//

#ifndef PATHFINDINGVISUALIZER_JOUEUR_H
#define PATHFINDINGVISUALIZER_JOUEUR_H

#include "Position.h"
class Cell {

    Position pos;
    bool mur;
    bool visitee;
    public:
    Cell(Position p);
    //Cell(int x, int y);


    // //bool verifierpath(const Position &p) const;
    //Prévoir une opération
    //pour vérifier si la case est
    //bloquée ou visitée ou liberer.

    bool estBloquee() const;
    bool estVisitee() const;

    void bloquer();
    void liberer();
    void visiter();

    void afficher()const;


};



#endif //PATHFINDINGVISUALIZER_JOUEUR_H
