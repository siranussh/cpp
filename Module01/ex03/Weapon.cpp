#include "Weapon.hpp"

Weapon::Weapon(std::string type) : _type(type) { 

}

Weapon::~Weapon(void) {
	
}


void	Weapon::setType(const std::string &newType) {
	this->_type = newType;
}

const std::string	&Weapon::getType(void) const {
	return Weapon::_type;
}
