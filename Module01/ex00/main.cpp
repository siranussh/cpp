# include "Zombie.hpp"

int	main(void) {
	std::cout << "--- Creating a zombie on the Heap ---" << std::endl;
	Zombie *heapZombie = newZombie("Foo");
	heapZombie->announce();

	std::cout << "--- Creating a zombie on the Stack ---" << std::endl;
	randomChump("John");

	std::cout << "--- Manually destroying the Heap zombie ---"
			<< std::endl;
	delete heapZombie;

	return 0;
}
