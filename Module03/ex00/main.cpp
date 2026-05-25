
#include "ClapTrap.hpp"
#include <iostream>

int	main(void)
{
	std::cout << "--- CREATING FIRST CLAPTRAP ---" << std::endl;
	ClapTrap	clap("CL4P-TP");

	std::cout << "\n--- BASIC ACTIONS TEST ---" << std::endl;
	clap.attack("Bandit");
	clap.takeDamage(6);
	clap.beRepaired(4);
	clap.takeDamage(3);

	std::cout << "\n--- TESTING NO-LIFE SCENARIO ---" << std::endl;
	clap.takeDamage(5);
	clap.attack("another Bandit");
	clap.beRepaired(10);

	std::cout << "\n--- TESTING COPY AND ASSIGNMENT ---" << std::endl;
	ClapTrap	trap("TR4P");
	
	trap.attack("Skag");
	
	ClapTrap	trap_copy(trap);
	trap_copy.attack("a big Skag");
	
	ClapTrap	trap_assign("TMP");
	trap_assign = trap;
	trap_assign.attack("a very big Skag");

	std::cout << "\n--- END OF MAIN ---" << std::endl;

	return 0;
}
