
#include "Fixed.hpp"

Fixed::Fixed(void)
{
	std::cout << "Default constructor called" << std::endl;
	this->_fixed = 0;
}

Fixed::Fixed(const int n)
{
	std::cout << "Int constructor called" << std::endl;
	this->_fixed = n << _bits;
}

Fixed::Fixed(const float f)
{
	std::cout << "Float constructor called" << std::endl;
	this->_fixed = roundf(f * 256);
}

Fixed::Fixed(const Fixed &copy)
{
	std::cout << "Copy constructor called" << std::endl;
	this->_fixed = copy._fixed;
}

Fixed::~Fixed(void)
{
	std::cout << "Destructor called" << std::endl;
}


Fixed
&Fixed::operator=(const Fixed &other)
{
	std::cout << "Copy assignment operator called" << std::endl;

	if (this != &other)
	{
		this->_fixed = other.getRawBits();
	}
	return *this;
}

void
Fixed::setRawBits(int const raw)
{
	this->_fixed = raw;
}

int
Fixed::getRawBits(void) const
{
	return this->_fixed;
}


int
Fixed::toInt(void) const
{
	return this->_fixed >> _bits;
}

float
Fixed::toFloat(void) const
{
	return this->_fixed / 256.0f;
}

std::ostream
&operator<<(std::ostream &out, const Fixed &value)
{
	out << value.toFloat();
	return out;
}
