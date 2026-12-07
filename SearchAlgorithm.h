#pragma once
#include <vector>
#include <string>
#include "Grid.h"
#include "Position.h"
using namespace std;
class SearchAlgorithm
{
private:
	string name;
public:
	SearchAlgorithm(string name);
	virtual vector<Position> findPath(Grid& grid, Position start, Position goal) = 0;
	virtual string getName() = 0;
	virtual ~SearchAlgorithm();

};

