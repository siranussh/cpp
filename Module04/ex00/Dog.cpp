
#include "Dog.hpp"


Dog::Dog(void)
{
	this->_type = "Dog";
	std::cout << "Dog is here!" << std::endl;
}

Dog::Dog(const Dog &copy)
{
	std::cout << "Dog copy constructor called!" << std::endl;
	*this = copy;
}

Dog
&Dog::operator=(const Dog &other)
{
	std::cout << "Dog assignment operator called." << std::endl;
	if (this != &other)
		Animal::operator=(other);
	return *this;
}

Dog::~Dog(void)
{
	std::cout << "Dog run out!" << std::endl;
}

void
Dog::makeSound(void) const
{
	std::cout << "The dog says : woof woof" << std::endl;
}
