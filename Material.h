#pragma once
#include <string>

class Material
{
private:
    std::string name;

public:
    Material();
    Material(std::string name);

    std::string getName() const;
};