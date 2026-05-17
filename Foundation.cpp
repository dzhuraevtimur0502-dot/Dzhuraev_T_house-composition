#include "Foundation.h"

Foundation::Foundation()
{}

Foundation::Foundation(Material material)
{
    this->material = material;
}

Material Foundation::getMaterial() const
{
    return material;
}