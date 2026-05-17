#pragma once
#include "Builder.h"

class BrickHouseBuilder : public Builder
{
public:
    House buildHouse() override;
};