#pragma once
#include "Builder.h"

class MixedHouseBuilder : public Builder
{
public:
    House buildHouse() override;
};