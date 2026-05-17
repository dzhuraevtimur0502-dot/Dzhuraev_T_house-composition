#include "WoodHouseBuilder.h"

House WoodHouseBuilder::buildHouse()
{
    House house;

    Material wood("Дерево");

    for (int i = 0; i < 4; i++)
    {
        house.addWall(Wall(wood));
    }

    house.setRoof(Roof(wood));

    house.setFoundation(Foundation(wood));

    return house;
}