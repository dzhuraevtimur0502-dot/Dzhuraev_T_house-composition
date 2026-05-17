#include "Roof.h"

Roof::Roof()
{}

Roof::Roof(Material material)
{
    this->material = material;
}

Material Roof::getMaterial() const
{
    return material;
}