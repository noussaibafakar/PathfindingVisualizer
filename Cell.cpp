//
// Created by Macbook1 on 11/21/26.
//

#include "../include/Cell.h"

Cell::Cell(Position p)
   :pos(p)
{
    this->visitee = false;
    this->mur = false;
}

bool Cell::estBloquee() const {
    return mur;
}

bool Cell::estVisitee() const {
    return visitee;
}

void Cell::bloquer() {
    this->mur = true;
}

void Cell::liberer() {
    this->mur = false;
}

void Cell::visiter() {
    this->visitee = true;
}

void Cell::afficher() const {
    if (this->mur)
        cout<<" # ";

    else if (this->visitee)
        cout<<" . ";

    else
        cout<<"   ";

}
//     # : mur.
//     . : case visitée.
//espace : case libre non visitée.


