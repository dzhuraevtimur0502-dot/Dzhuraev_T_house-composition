#include "BrickHouseBuilder.h"

House BrickHouseBuilder::buildHouse()
{
    House house;

    Material brick("Кирпич");

    for (int i = 0; i < 4; i++)
    {
        house.addWall(Wall(brick));
    }

    house.setRoof(Roof(brick));

    house.setFoundation(Foundation(brick));

    return house;
}