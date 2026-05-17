#include "Material.h"

Material::Material()
{
    name = "Неизвестный материал";
}

Material::Material(std::string name)
{
    this->name = name;
}

std::string Material::getName() const
{
    return name;
}