#include <iostream>
#include <windows.h>

#include "WoodHouseBuilder.h"
#include "BrickHouseBuilder.h"
#include "MixedHouseBuilder.h"
using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    SetConsoleOutputCP(CP_UTF8);

    WoodHouseBuilder woodBuilder;

    House woodHouse = woodBuilder.buildHouse();

    cout << "Деревянный дом:\n";

    woodHouse.showInfo();

    cout << "\n";

    BrickHouseBuilder brickBuilder;

    House brickHouse = brickBuilder.buildHouse();

    cout << "Кирпичный дом:\n";

    brickHouse.showInfo();

    cout << "\n";

    MixedHouseBuilder mixedBuilder;

    House mixedHouse = mixedBuilder.buildHouse();

    cout << "Смешанный дом:\n";

    mixedHouse.showInfo();

    return 0;
}