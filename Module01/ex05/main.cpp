
#include "Harl.hpp"

int	main(void) {
	Harl	harl;

	std::cout << "[ DEBUG LEVEL ]" << std::endl;
	harl.complain("DEBUG");
	std::cout << std::endl;

	std::cout << "[ INFO LEVEL ]" << std::endl;
	harl.complain("INFO");
	std::cout << std::endl;

	std::cout << "[ WARNING LEVEL ]" << std::endl;
	harl.complain("WARNING");
	std::cout << std::endl;

	std::cout << "[ ERROR LEVEL ]" << std::endl;
	harl.complain("ERROR");
	std::cout << std::endl;

	std::cout << "[ INVALID LEVEL ]" << std::endl;
	harl.complain("RANDOM");

	return 0;
}
