#include "Dijkstra.h"
#include <algorithm>

Dijkstra::Dijkstra(string name)
	: SearchAlgorithm(name)
{
}

vector<Position> Dijkstra::findPath(Grid& grid, Position start, Position goal)
{
	int dist[100][100];// dist stocke les distance minimales
	bool visited[100][100] = { false };//visited marque les positions visitées
	Position parent[100][100];// parent mémorise la case précedente afin de reconstruire le chemin

	int rows = grid.getRows();
	int cols = grid.getCols();// récupérons le nombre des colonnes et des lignes

	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			dist[i][j] = 1000000;//initialiser la distance à l'infini
		}
	}

	dist[start.getX()][start.getY()] = 0;//la distance de départ est 0

	int dx[4] = { -1, 1, 0, 0 };//les mouvements possibles dans les 4 directions 
	int dy[4] = { 0, 0, -1, 1 };

	while (true) {

		int minDist = 1000000;
		int x = -1, y = -1;//aucune case n'a encore été sélectionnée

		for (int i = 0; i < rows; i++) {
			for (int j = 0; j < cols; j++) {
				if (!visited[i][j] && dist[i][j] < minDist) {
					minDist = dist[i][j];
					x = i;//x et y stocke la position de la cellule avec la distance minimale
					y = j;
				}
			}
		}

		if (x == -1) break;//aucune case accessible n'a été trouvée, nous arretons la recherche

		if (x == goal.getX() && y == goal.getY()) break;//si la case sélectionnée est le but , nous arrêtons la recherche

		visited[x][y] = true;//on marque la cellule actuelle comme visitée

		for (int i = 0; i < 4; i++) {//haut, bas,droite, gauche

			int nx = x + dx[i];//examiner les cellules voisines dans les 4 directions
			int ny = y + dy[i];

			if (nx >= 0 && nx < rows && ny >= 0 && ny < cols && !grid.isWall(nx, ny) && !visited[nx][ny]) {
				int newDist = dist[x][y] + 1;//newDist est la distance de la cellule voisine 

				if (newDist < dist[nx][ny]) {
					dist[nx][ny] = newDist;//on met à jour la distance de la cellule voisine si elle est inférieure à la distance actuelle
					parent[nx][ny] = Position(x, y);//on met à jour le parent de la cellule voisine pour reconstruire le chemin plus tard
				}
			}
		}
	}
	vector<Position> path;

	if (dist[goal.getX()][goal.getY()] == 1000000) {
		return path;//si la distance de la cellule de destination est toujours infinie, cela signifie qu'il n'y a pas de chemin vers la cellule de destination, donc on retourne un chemin vide.
	}
	Position current = goal;// on veut le chemin de départ à destination, donc on commence par la destination et on remonte jusqu'au départ.
	
	while (!(current == start)) {
		path.push_back(current);//on ajoute la cellule actuelle au chemin
		current = parent[current.getX()][current.getY()];//on met à jour la cellule actuelle pour passer à la cellule parent
	}
	path.push_back(start);//on ajoute la cellule de départ au chemin

	reverse(path.begin(), path.end());//on inverse le chemin pour qu'il aille de la cellule de départ à la cellule de destination

	return path;
}

string Dijkstra::getName()
{
	return this->name;
}

Dijkstra::~Dijkstra()
{
}
