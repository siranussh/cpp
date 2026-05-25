
#include "FragTrap.hpp"


FragTrap::FragTrap(std::string name) : ClapTrap(name)
{
	this->_hit = 100;
	this->_energy = 100;
	this->_damage = 30;
	std::cout << "FragTrap " << this->_name << " is born!" << std::endl;
}

FragTrap::FragTrap(const FragTrap &copy) : ClapTrap(copy)
{
	std::cout << "A FragTrap has been created by copy!" << std::endl;
}

FragTrap
&FragTrap::operator=(const FragTrap &other)
{
	std::cout << "FragTrap assignment operator called" << std::endl;
	if (this != &other)
	{
		ClapTrap::operator=(other);
	}
	return *this;
}

FragTrap::~FragTrap(void)
{
	std::cout << "FragTrap " << this->_name << " is destroyed!" << std::endl;
}

void
FragTrap::attack(const std::string &target)
{
	if (this->_hit > 0 && this->_energy > 0)
	{
		this->_energy--;
		std::cout << "FragTrap " << this->_name << " attacks " << target
					<< ", causing " << this->_damage << " points of damage!"
					<< std::endl;
	}
	else
	{
		std::cout << "FragTrap " << this->_name << " can't attack, not enough "
					"energy or hit points." << std::endl;
	}
}

void
FragTrap::takeDamage(unsigned int amount)
{
	if (this->_hit == 0)
	{
		std::cout << "FragTrap " << this->_name
					<< " is already a pile of scraps!" << std::endl;
		return;
	}
	
	ClapTrap::takeDamage(amount);

	std::cout << "FragTrap " << this->_name << " takes " << amount
				<< " points of damage!" << std::endl;
	if (this->_hit == 0)
	{
		std::cout << "FragTrap " << this->_name
				<< " has been utterly destroyed!" << std::endl;
	}
}

void
FragTrap::beRepaired(unsigned int amount)
{
	if (this->_hit > 0 && this->_energy > 0)
	{
		std::cout << "FragTrap " << this->_name << " starts nanobot repairs!"
					<< std::endl;

		ClapTrap::beRepaired(amount);
	}
	else
	{
		std::cout << "FragTrap " << this->_name
					<< " can't repair, it's a lost cause." << std::endl;
	}
}

void
FragTrap::highFivesGuys(void)
{
	std::cout << "FragTrap " << this->_name 
			  << " says: 'High five, guys! Anyone?'" << std::endl;
}
