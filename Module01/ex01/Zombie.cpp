
#include "Zombie.hpp"

Zombie::Zombie(void) {

}

Zombie::Zombie(std::string name) {
	_name = name;
}

Zombie::~Zombie(void) {
	std::cout << _name << "-zombie was destroyed!" << std::endl;
}

void	Zombie::setName(std::string name) {
	this->_name = name;
}


void	Zombie::announce(void) {
	std::cout << _name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}
