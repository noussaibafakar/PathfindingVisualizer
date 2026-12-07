//
// Created by Macbook1 on 12/5/26.
//

#include "../include/Grid.h"

Grid::Grid(Cell C, int ligne, int colonne)
{
    this->ligne = ligne;
    this->colonne = colonne;
    this->C = new Cell *[ligne];
    for (int i=0; i<ligne; i++) {
        this->C[i] = new Cell [colonne];
    }//Stocker les cellules dans une matrice.
    //Initialiser toutes les cellules avec leurs positions.
    for (int i=0; i<ligne; i++) {
        for (int j=0; j<colonne; j++) {
            this->C[i][j] ;
        }
    }
}
