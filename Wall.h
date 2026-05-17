#pragma once
#include "Material.h"

class Wall
{
private:
    Material material;

public:
    Wall();
    Wall(Material material);

    Material getMaterial() const;
};