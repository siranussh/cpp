
#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include <iostream>

int	main(void)
{
	std::cout << "--- CREATING ROBOTS ---" << std::endl;
	ScavTrap	scav("SC4V");
	std::cout << std::endl;

	std::cout << "--- TESTING INITIAL VALUES ---" << std::endl;
	std::cout << "Initial HP: " << scav.getHitPoints()
				<< std::endl;
	std::cout << "Initial Energy: " << scav.getEnergyPoints()
				<< std::endl;
	std::cout << "Initial Damage: " << scav.getAttackDamage()
				<< std::endl;

	std::cout << "\n--- BASIC ACTIONS TEST ---" << std::endl;
	scav.attack("Bandit");
	scav.takeDamage(6);
	scav.beRepaired(4);
	scav.guardGate();

	std::cout << "\n--- TESTING NO-LIFE SCENARIO ---" << std::endl;
	scav.takeDamage(100);
	scav.attack("another Bandit");
	scav.beRepaired(10);

	std::cout << "\n--- TESTING COPY AND ASSIGNMENT ---" << std::endl;
	ScavTrap sctrap("SC4V-E");
	
	sctrap.attack("Skag");
	
	ScavTrap scav_copy(scav);
	scav_copy.attack("a big Skag");
	
	ScavTrap scav_assign("TMP");
	scav_assign = scav;
	scav_assign.attack("a very big Skag");

	std::cout << "\n--- END OF MAIN ---" << std::endl;
	
	return 0;
}
