
#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap(std::string name) :
		ClapTrap(name + "_clap_name"),
		ScavTrap(name),
		FragTrap(name),
		_name(name)
{
	this->_hit = FragTrap::_hit;
	this->_energy = ScavTrap::_energy;
	this->_damage = FragTrap::_damage;
	std::cout << "DiamondTrap " << this->_name << " is born!" << std::endl;
}

DiamondTrap::DiamondTrap(const DiamondTrap &copy) :
		ClapTrap(copy),
		ScavTrap(copy),
		FragTrap(copy),
		_name(copy._name)
{
	std::cout << "DiamondTrap copy constructor called!" << std::endl;
}

DiamondTrap
&DiamondTrap::operator=(const DiamondTrap &other)
{
	std::cout << "DiamondTrap assignment operator called" << std::endl;
	if (this != &other)
	{
		ClapTrap::operator=(other);
		this->_name = other._name;
	}
	return *this;
}

DiamondTrap::~DiamondTrap(void)
{
	std::cout << "DiamondTrap " << this->_name << " is destroyed!" << std::endl;
}


void
DiamondTrap::attack(const std::string &target)
{
	ScavTrap::attack(target);
}

void
DiamondTrap::takeDamage(unsigned int amount)
{
	FragTrap::takeDamage(amount);
}
void
DiamondTrap::beRepaired(unsigned int amount)
{
	ScavTrap::beRepaired(amount);
}

void
DiamondTrap::whoAmI(void)
{
	std::cout << "My DiamondTrap name is " << this->_name
				<< " and my ClapTrap name is " << ClapTrap::_name
				<< std::endl;
}
