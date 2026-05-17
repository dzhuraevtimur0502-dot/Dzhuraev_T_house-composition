#pragma once
#include "Material.h"

class Foundation
{
private:
    Material material;

public:
    Foundation();
    Foundation(Material material);

    Material getMaterial() const;
};