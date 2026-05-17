#include "Wall.h"

Wall::Wall()
{}

Wall::Wall(Material material)
{
    this->material = material;
}

Material Wall::getMaterial() const
{
    return material;
}