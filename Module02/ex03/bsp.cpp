
#include "Point.hpp"

Fixed
calculateSide(Point const p1, Point const p2, Point const test_point)
{
	Fixed	p1_x = p1.getX();
	Fixed	p1_y = p1.getY();
	Fixed	p2_x = p2.getX();
	Fixed	p2_y = p2.getY();
	Fixed	test_x = test_point.getX();
	Fixed	test_y = test_point.getY();

	Fixed	result = (test_x - p1_x) * (p2_y - p1_y)
					- (test_y - p1_y) * (p2_x - p1_x);

	return result;
}

bool
bsp(Point const a, Point const b, Point const c, Point const point)
{
	Fixed	sideAB = calculateSide(a, b, point);
	Fixed	sideBC = calculateSide(b, c, point);
	Fixed	sideAC = calculateSide(c, a, point);

	bool	all_positive = (sideAB > Fixed(0)
							&& sideBC > Fixed(0)
							&& sideAC > Fixed(0));

	bool	all_negative = (sideAB < Fixed(0)
							&& sideBC < Fixed(0)
							&& sideAC < Fixed(0));

	if (all_positive || all_negative)
		return true;
	
	return false;
}
