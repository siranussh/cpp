
#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

# include <iomanip>
# include <iostream>
# include <limits>
# include <string>
# include "Contact.hpp"

class PhoneBook
{
private:
	Contact	_contacts[8]; 
	int		_contactIndex;

public:
	PhoneBook(void);
	~PhoneBook(void);

	void	addContact(void);
	void	searchContact(void) const;
};

#endif