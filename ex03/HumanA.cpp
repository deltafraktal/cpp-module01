#include <iostream>
#include "HumanA.hpp"

HumanA::HumanA(std::string name. Weapon &weapon) : _name(name), _weapon(weapon) {}

HumanA::attack()
{
    std::cout << _name << "attacked with " << _weapon.getType() << std::endl;
}