#include "Contact.hpp"


Contact::Contact(
    std::string &f_name,
    std::string &l_name,
    std::string &n_name,
    std::string &p_number,
    std::string &d_secret
)
{
    first_name = f_name;
    last_name = l_name;
    nickname = n_name;
    phone_number = p_number;
    darkest_secret = d_secret;
}


std::string Contact::getFirstName() const { return first_name; }
std::string Contact::getLastName()  const { return last_name; }
std::string Contact::getNickname()  const { return nickname; }

void Contact::displayFull() const
{
    std::cout << "First name    : " << first_name     << std::endl;
    std::cout << "Last name     : " << last_name      << std::endl;
    std::cout << "Nickname      : " << nickname      << std::endl;
    std::cout << "Phone number  : " << phone_number   << std::endl;
    std::cout << "Darkest secret: " << darkest_secret << std::endl;
}