
#include "Point.hpp"


Point::Point(void) : _x(0), _y(0)
{

}

Point::Point(const float x_val, const float y_val) : _x(x_val), _y(y_val)
{
	
}

Point::Point(const Point &copy) : _x(copy._x), _y(copy._y)
{
	
}

Point::~Point(void)
{
	
}

Point
&Point::operator=(const Point &other)
{
	(void)other;

	return *this;
}

Fixed
Point::getX(void) const
{
	return this->_x;
}

Fixed
Point::getY(void) const
{
	return this->_y;
}
