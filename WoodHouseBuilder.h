#pragma once
#include "Builder.h"

class WoodHouseBuilder : public Builder
{
public:
    House buildHouse() override;
};