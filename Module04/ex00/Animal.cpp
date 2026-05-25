
#include "Animal.hpp"

Animal::Animal(void)
{
	std::cout << "Animal is here!" << std::endl;
}

Animal::Animal(const Animal &copy)
{
    std::cout << "Animal copy constructor called!" << std::endl;
    *this = copy;
}

Animal
&Animal::operator=(const Animal &other)
{
	if (this != &other)
		this->_type = other._type;
	return *this;
	std::cout << "Animal assignment operator called" << std::endl;
}

Animal::~Animal(void)
{

}



std::string
Animal::getType(void) const
{
	return _type;
}

void
Animal::makeSound(void) const
{
	std::cout << "The animals make sounds:" << std::endl;
}
