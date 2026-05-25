#ifndef CONTACT_HPP
# define CONTACT_HPP

# include <cctype>
# include <string>

class Contact
{
private:

	std::string	_firstname;
	std::string	_lastname;
	std::string	_nickname;
	std::string	_number;
	std::string	_secret;

	bool		onlyAlpha(const std::string &input);
	bool		onlyDigits(const std::string &input);

public:
	Contact(void);
	~Contact(void);

	bool		isEmpty(void) const;

	bool		setFirstname(const std::string &str);
	bool		setLastname(const std::string &str);
	bool		setNickname(const std::string &str);
	bool		setNumber(const std::string &str);
	bool		setSecret(const std::string &str);

	std::string	getFirstname(void) const;
	std::string	getLastname(void) const;
	std::string	getNickname(void) const;
	std::string	getNumber(void) const;
	std::string	getSecret(void) const;
};

#endif