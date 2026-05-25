
#include "WrongCat.hpp"

WrongCat::WrongCat(void)
{
	this->_type = "WrongCat";
	std::cout << "WrongCat is here!" << std::endl;
}

WrongCat::WrongCat(const WrongCat &copy)
{
    std::cout << "WrongCat copy constructor called!" << std::endl;
    *this = copy;
}

WrongCat
&WrongCat::operator=(const WrongCat &other)
{
    std::cout << "WrongCat assignment operator called!" << std::endl;
    if (this != &other)
        WrongAnimal::operator=(other);
    return *this;
}


WrongCat::~WrongCat(void)
{
	std::cout << "WrongCat run out!" << std::endl;
}

void
WrongCat::makeSound(void) const
{
	std::cout << "Meow??? (but wrongly)" << std::endl;
}
