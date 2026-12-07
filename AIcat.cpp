#include "AICat.h"
#include "Position.h"

AICat::AICat(Position start) : catplayer(start)
{
    algorithm = nullptr;
    currentStep = 1;
}

void AICat::setAlgorithm(SearchAlgorithm* alg)
{
    algorithm = alg;
}

void AICat::calculatePath(Grid& grid, Position cheese)
{
    if (algorithm == nullptr)
        return;

    path = algorithm->findPath(grid, getPosition(), cheese);

    currentStep = 1;
}

void AICat::moveAutomatically()
{
    if (currentStep < path.size())
    {
        move(path[currentStep]);

        currentStep++;
    }
}
