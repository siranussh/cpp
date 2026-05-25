
#include "Cat.hpp"

Cat::Cat(void)
{
	this->_type = "Cat";
	std::cout << "Cat is here!" << std::endl;
}

Cat::Cat(const Cat &copy)
{
	std::cout << "Cat copy constructor is called!" << std::endl;
	*this = copy;
}

Cat
&Cat::operator=(const Cat &other)
{
	std::cout << "Cat assignment operator called." << std::endl;
	if (this != &other)
		Animal::operator=(other);
	return *this;	
}

Cat::~Cat(void)
{
	std::cout << "Cat run out!" << std::endl;
}

void
Cat::makeSound(void) const
{
	std::cout << "The cat says : meow meow" << std::endl;
}
