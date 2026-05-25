# include "Contact.hpp"

Contact::Contact(void) {

}

Contact::~Contact(void) {

}

bool	Contact::onlyAlpha(const std::string& input) {
	for (size_t i = 0; i < input.length(); i++) {
		if (!std::isalpha(input[i]))
			return false;
	}
	return true;
}

bool	Contact::onlyDigits(const std::string& input) {
	for (size_t i = 0; i < input.length(); i++) {
		if (!std::isdigit(input[i]))
			return false;
	}
	return true;
}

bool	Contact::isEmpty(void) const {
	return this->_firstname.empty();
}

bool	Contact::setFirstname(const std::string& str) {
	if (!str.empty() && this->onlyAlpha(str) == true) {
		this->_firstname = str;
		return true;
	}
	return false;
}

bool	Contact::setLastname(const std::string& str) {
	if (!str.empty() && this->onlyAlpha(str) == true) {
		this->_lastname = str;
		return true;
	}
	return false;
}

bool	Contact::setNickname(const std::string& str) {
	if (!str.empty() && this->onlyAlpha(str) == true) {
		this->_nickname = str;
		return true;
	}
	return false;
}

bool	Contact::setNumber(const std::string& str) {
	if (!str.empty() && this->onlyDigits(str) == true) {
		this->_number = str;
		return true;
	}
	return false;
}

bool	Contact::setSecret(const std::string& str) {
	if (!str.empty()) {
	this->_secret = str;
	return true;
	}
	return false;
}


std::string	Contact::getFirstname(void) const {
	return this->_firstname;
}

std::string	Contact::getLastname(void) const {
	return this->_lastname;
}

std::string	Contact::getNickname(void) const {
	return this->_nickname;
}

std::string	Contact::getNumber(void) const {
	return this->_number;
}

std::string	Contact::getSecret(void) const {
	return this->_secret;
}
