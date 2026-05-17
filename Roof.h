#pragma once
#include "Material.h"

class Roof
{
private:
    Material material;

public:
    Roof();
    Roof(Material material);

    Material getMaterial() const;
};