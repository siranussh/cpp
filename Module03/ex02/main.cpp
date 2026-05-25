
#include "ClapTrap.hpp"
#include "FragTrap.hpp"
#include "ScavTrap.hpp"
#include <iostream>

int	main(void)
{
	std::cout << "--- CREATING ROBOTS ---" << std::endl;
	ScavTrap	scav("SC4V");
	FragTrap	frag("FR4G");
	std::cout << std::endl;

	std::cout << "--- TESTING INITIAL VALUES ---" << std::endl;
	std::cout << "Initial HP [ FR4G ]: " << frag.getHitPoints()
				<< std::endl;
	std::cout << "Initial Energy [ FR4G ]: " << frag.getEnergyPoints()
				<< std::endl;
	std::cout << "Initial Damage [ FR4G ]: " << frag.getAttackDamage()
				<< std::endl;

	std::cout << "\n--- BASIC ACTIONS TEST ---" << std::endl;
	frag.attack("Bandit");
	frag.takeDamage(6);
	frag.beRepaired(4);
	frag.highFivesGuys();
	std::cout << std::endl;

	std::cout << "\n--- TESTING NO-LIFE SCENARIO ---" << std::endl;
	std::cout << "FragTrap HP before final damage: " << frag.getHitPoints()
			  << std::endl;
	frag.takeDamage(100);
	std::cout << "FragTrap HP after final damage: " << frag.getHitPoints()
			  << std::endl;

	std::cout << "--- TESTING COPY AND ASSIGNMENT ---" << std::endl;
	FragTrap	frtrap("FR4G-E");
	frtrap.attack("Skag");
	std::cout << std::endl;

	std::cout << "--- Testing copy constructor ---" << std::endl;
	FragTrap	frag_copy(frtrap);
	frag_copy.attack("a big Skag");
	std::cout << std::endl;
	
	std::cout << "--- Testing assignment operator ---" << std::endl;
	FragTrap	frag_assign("TMP");
	frag_assign = frtrap;
	frag_assign.attack("a very big Skag");
	std::cout << std::endl;

	std::cout << "--- END OF MAIN ---" << std::endl;
	return 0;
}
