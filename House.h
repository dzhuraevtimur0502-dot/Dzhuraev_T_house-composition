#pragma once
#include <vector>
#include "Wall.h"
#include "Roof.h"
#include "Foundation.h"

class House
{
private:
    std::vector<Wall> walls;
    Roof roof;
    Foundation foundation;

public:
    void addWall(Wall wall);

    void setRoof(Roof roof);

    void setFoundation(Foundation foundation);

    void showInfo() const;
};