#pragma once
#include "catplayer.h"
#include "SearchAlgorithm.h"
#include "Grid.h"
#include <vector>
using namespace std;
class AICat : public catplayer
{    
private:
        SearchAlgorithm* algorithm;
        vector<Position> path;
        int currentStep;
public:
        AICat(Position start);

        void setAlgorithm(SearchAlgorithm* alg);

        void calculatePath(Grid& grid, Position cheese);

        void moveAutomatically();
    };


