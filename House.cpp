#include <iostream>
#include "House.h"
using namespace std;

void House::addWall(Wall wall)
{
    walls.push_back(wall);
}

void House::setRoof(Roof roof)
{
    this->roof = roof;
}

void House::setFoundation(Foundation foundation)
{
    this->foundation = foundation;
}

void House::showInfo() const
{
    cout << "Дом:\n";

    cout << "Количество стен: "
        << walls.size()
        << endl;

    if (!walls.empty())
    {
        cout << "Материал стен: "
            << walls[0].getMaterial().getName()
            << endl;
    }

    cout << "Материал крыши: "
        << roof.getMaterial().getName()
        << endl;

    cout << "Материал фундамента: "
        << foundation.getMaterial().getName()
        << endl;
}