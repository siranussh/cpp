
#include "WrongAnimal.hpp"


WrongAnimal::WrongAnimal(void)
{
	std::cout << "Wrong Animal is here!" << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal &copy)
{
    std::cout << "WrongAnimal copy constructor called!" << std::endl;
    *this = copy;
}

WrongAnimal
&WrongAnimal::operator=(const WrongAnimal &other)
{
    std::cout << "WrongAnimal assignment operator called!" << std::endl;
    if (this != &other)
        this->_type = other._type;
    return *this;
}


WrongAnimal::~WrongAnimal(void)
{
	std::cout << "Wrong Animal run out!" << std::endl;
}

std::string
WrongAnimal::getType(void) const
{
	return _type;
}


void
WrongAnimal::makeSound(void) const
{
	std::cout << "Some generic WrongAnimal sound" << std::endl;
}
