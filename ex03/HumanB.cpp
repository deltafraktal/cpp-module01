#include "HumanB.hpp"

HumanB::HumanB(std::string name) : _name(name), _weapon(NULL) {}

HumanB::attack()
{
	if (_weapon)
		std::cout << _name << " attacked with " << _weapon.getType() << std::endl;
	else
		std::cout << _name << " bare hands attack" << std::endl;
	}

HumanB::setWeapon(std::string &weapon)
{
	_weapon = weapon
}