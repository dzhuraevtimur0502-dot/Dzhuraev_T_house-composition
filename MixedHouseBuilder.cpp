#include "MixedHouseBuilder.h"

House MixedHouseBuilder::buildHouse()
{
    House house;

    Material wood("Дерево");
    Material brick("Кирпич");
    Material concrete("Бетон");

    for (int i = 0; i < 4; i++)
    {
        house.addWall(Wall(brick));
    }

    house.setRoof(Roof(wood));

    house.setFoundation(Foundation(concrete));

    return house;
}