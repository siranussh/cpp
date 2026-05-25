
#include "PhoneBook.hpp"

PhoneBook::PhoneBook(void) {
	this->_contactIndex = 0;
	std::cout << "PhoneBook is ready for use!" << std::endl;
}

PhoneBook::~PhoneBook(void) {
	std::cout << "PhoneBook destroyed. Goodbye!" << std::endl;
}


void	PhoneBook::addContact(void) {
	Contact		newContact;
	std::string	userInput;

	while (true) {
		std::cout << "Enter your first name: ";
		std::getline(std::cin, userInput);
		if (newContact.setFirstname(userInput) == true)
			break;
		else
			std::cout << "Error: Enter only letters." << std::endl;
	}

	while (true) {
		std::cout << "Enter your last name: ";
		std::getline(std::cin, userInput);
		if (newContact.setLastname(userInput) == true)
			break;
		else
			std::cout << "Error: Enter only letters." << std::endl;
	}
	
	while (true) {
		std::cout << "Enter your nickname: ";
		std::getline(std::cin, userInput);
		if (newContact.setNickname(userInput) == true)
			break;
		else
			std::cout << "Error: Enter only letters." << std::endl;
	}

	while (true) {
		std::cout << "Enter your phone number: ";
		std::getline(std::cin, userInput);
		if (newContact.setNumber(userInput) == true)
			break;
		else
			std::cout << "Error: Enter only digits." << std::endl;
	}

	while (true) {
		std::cout << "Enter your darkest secret: ";
		std::getline(std::cin, userInput);
		if (newContact.setSecret(userInput) == true)
			break;
		else
			std::cout << "Error: Enter only letters." << std::endl;
	}
	this->_contacts[this->_contactIndex] = newContact;
	this->_contactIndex = (this->_contactIndex + 1) % 8;
}

void	PhoneBook::searchContact(void) const {
	std::cout << "|----------|----------|----------|----------|" << std::endl;
	std::cout << "|     index|first name| last name|  nickname|" << std::endl;
	std::cout << "|----------|----------|----------|----------|" << std::endl;

	for (int i = 0; i < 8; i++) {
		std::cout << "|" << std::setw(10) << i;
		std::string	firstname = this->_contacts[i].getFirstname();
		if (firstname.length() > 10)
			firstname = firstname.substr(0, 9) + ".";
		std::cout << "|" << std::setw(10) << firstname;

		std::string	lastname = this->_contacts[i].getLastname();
		if (lastname.length() > 10)
			lastname = lastname.substr(0, 9) + ".";
		std::cout << "|" << std::setw(10) << lastname;
		std::string	nickname = this->_contacts[i].getNickname();
		if (nickname.length() > 10)
			nickname = nickname.substr(0, 9) + ".";
		std::cout << "|" << std::setw(10) << nickname << "|" << std::endl;
	}
	std::cout << "|----------|----------|----------|----------|" << std::endl;

	int	index;
	std::cout << "Enter the index of a contact to show: ";
	std::cin >> index;
	std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

	if (index >= 0 && index < 8 && !this->_contacts[index].isEmpty()) {
		std::cout << "First name: " << this->_contacts[index].getFirstname()
				<< std::endl;
		std::cout << "Last name: " << this->_contacts[index].getLastname()
				<< std::endl;
		std::cout << "Nickname: " << this->_contacts[index].getNickname()
				<< std::endl;
		std::cout << "Phone number: " << this->_contacts[index].getNumber()
				<< std::endl;
		std::cout << "Darkest secret: " << this->_contacts[index].getSecret()
				<< std::endl;
	}
	else
		std::cout << "Wrong index or an empty field."
				<< std::endl;
}
