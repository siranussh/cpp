
#ifndef FIXED_HPP
# define FIXED_HPP

# include <iostream>
# include <string>

class Fixed
{
private:
	int					_fixed;
	static const int	_bits = 8;

public:
	Fixed(void);
	Fixed(const Fixed &copy);
	~Fixed(void);

	Fixed	&operator=(const Fixed &other);

	int		getRawBits(void) const;
	void	setRawBits(int const raw);
};

#endif