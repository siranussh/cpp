
#ifndef POINT_HPP
# define POINT_HPP

# include <cmath>
# include <iostream>
# include <string>
# include "Fixed.hpp"

class Point
{
private:
	const Fixed	_x;
	const Fixed	_y;

public:
	Point(void);                                 
	Point(const float x_val, const float y_val);
	Point(const Point &copy);
	~Point(void);

	Point	&operator=(const Point &other);

	Fixed	getX(void) const;
	Fixed	getY(void) const;
};

bool	bsp(Point const a, Point const b, Point const c, Point const point);

#endif