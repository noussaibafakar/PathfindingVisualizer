#pragma once
#include "SearchAlgorithm.h"
class Astar :
    public SearchAlgorithm
{
private:
	double heuristic(Position, Position);
public:
	Astar();
	vector<Position> findPath(Grid&, Position, Position) override;
	string getName() override;
	~Astar();

};

