
#include "ClapTrap.hpp"
#include "DiamondTrap.hpp"
#include "FragTrap.hpp"
#include "ScavTrap.hpp"
#include <iostream>

int	main(void)
{
	std::cout << "--- Testing Construction ---" << std::endl;
	DiamondTrap diamond("DI4M-TP");
	std::cout << std::endl;
	std::cout << "--- Testing Stats ---" << std::endl;
	std::cout << "HP: " << diamond.getHitPoints() << std::endl;
	std::cout << std::endl;
	std::cout << "--- Testing Functions ---" << std::endl;
	diamond.attack("a little villain");

	diamond.beRepaired(10);

	diamond.takeDamage(20);

	diamond.whoAmI();
	std::cout << std::endl;

	diamond.guardGate();
	diamond.highFivesGuys();
	std::cout << std::endl;

	std::cout << "--- Testing Destruction ---" << std::endl;

	return 0;
}
