#ifndef CONTACT_HPP

# define CONTACT_HPP

#include <string>
#include <iostream>
#include <iomanip>


class Contact{
private:
    std::string first_name;
	std::string last_name;
	std::string nickname;
	std::string phone_number;
	std::string darkest_secret;

public:
	Contact(
        std::string &f_name,
        std::string &l_name,
        std::string &n_name,
        std::string &p_number,
        std::string &d_secret
    );

    std::string getFirstName() const;
    std::string getLastName()  const;
    std::string getNickname()  const;

    void displaySummary(int index) const;
};

#endif