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

std::string turncate(const std::string &str)
{
    if (str.size() <= 10)
        return str;
    return str.substr(0, 8) + "..";
}

void Contact::displaySummary(int index) const
{
    std::cout << std::setw(10) << index << "|"
                << std::setw(10) << turncate(first_name) << "|"
                << std::setw(10) << turncate(last_name) << "|"
                << std::setw(10) << turncate(nickname) << "|" << std::endl;
}