
#include "Fixed.hpp"
#include "Point.hpp"

int	main(void)
{
	Point a(0.0f, 0.0f);
	Point b(10.0f, 0.0f);
	Point c(0.0f, 10.0f);

	Point point_inside(2.0f, 2.0f);
	Point point_outside(15.0f, 15.0f);
	Point point_on_edge(5.0f, 0.0f);
	Point point_on_vertex(0.0f, 0.0f);

	std::cout << "The point (2, 2) is inside ? ";
	if (bsp(a, b, c, point_inside))
		std::cout << "Yes" << std::endl;
	else
		std::cout << "No" << std::endl;

	std::cout << "The point (15, 15) is inside? ";
	if (bsp(a, b, c, point_outside))
		std::cout << "Yes" << std::endl;
	else
		std::cout << "No" << std::endl;

	std::cout << "The point (5, 0) is inside ? ";
	if (bsp(a, b, c, point_on_edge))
		std::cout << "Yes" << std::endl;
	else
		std::cout << "No" << std::endl;
	std::cout << "The point (0, 0) is inside ? ";
	if (bsp(a, b, c, point_on_vertex))
		std::cout << "Yes" << std::endl;
	else
		std::cout << "No" << std::endl;

	return 0;
}
