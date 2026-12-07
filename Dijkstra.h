#pragma once
#include "SearchAlgorithm.h"
class Dijkstra :
    public SearchAlgorithm
{
public: 
	Dijkstra(string name);
	vector<Position> findPath(Grid& grid, Position start, Position goal) override;
	string getName() override;
	~Dijkstra();

};

