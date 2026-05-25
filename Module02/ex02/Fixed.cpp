
#include "Fixed.hpp"

Fixed::Fixed(void)
{
	this->_fixed = 0;
}

Fixed::Fixed(const int n)
{
	this->_fixed = n << _bits;
}

Fixed::Fixed(const float f)
{
	this->_fixed = roundf(f * 256);
}

Fixed::Fixed(const Fixed &copy)
{
	this->_fixed = copy._fixed;
}

Fixed::~Fixed(void)
{
	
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

bool
Fixed::operator>(const Fixed &other) const
{
	return this->_fixed > other._fixed;
}

bool
Fixed::operator<(const Fixed &other) const
{
	return this->_fixed < other._fixed;
}

bool
Fixed::operator>=(const Fixed &other) const
{
	return this->_fixed >= other._fixed;
}

bool
Fixed::operator<=(const Fixed &other) const
{
	return this->_fixed <= other._fixed;
}

bool
Fixed::operator==(const Fixed &other) const
{
	return this->_fixed == other._fixed;
}

bool
Fixed::operator!=(const Fixed &other) const
{
	return this->_fixed != other._fixed;
}

Fixed
Fixed::operator+(const Fixed &other) const
{
	return Fixed(this->toFloat() + other.toFloat());
}

Fixed
Fixed::operator-(const Fixed &other) const
{
	return Fixed(this->toFloat() - other.toFloat());
}

Fixed
Fixed::operator*(const Fixed &other) const
{
	return Fixed(this->toFloat() * other.toFloat());
}

Fixed
Fixed::operator/(const Fixed &other) const
{
	return Fixed(this->toFloat() / other.toFloat());
}

Fixed
&Fixed::operator++(void)
{
	this->_fixed++;
	return *this;
}

Fixed
Fixed::operator++(int)
{
	Fixed	tmp(*this);
	this->_fixed++;
	return tmp;
}

Fixed
&Fixed::operator--(void)
{
	this->_fixed--;
	return *this;
}

Fixed
Fixed::operator--(int)
{
	Fixed	tmp(*this);
	this->_fixed--;
	return tmp;
}

Fixed
&Fixed::min(Fixed &a, Fixed &b)
{
	if (a < b)
		return a;
	return b;
}

const Fixed
&Fixed::min(const Fixed &a, const Fixed &b)
{
	if (a < b)
		return a;
	return b;
}

Fixed
&Fixed::max(Fixed &a, Fixed &b)
{
	if (a > b)
		return a;
	return b;
}

const Fixed
&Fixed::max(const Fixed &a, const Fixed &b)
{
	if (a > b)
		return a;
	return b;
}
