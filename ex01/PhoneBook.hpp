#ifndef PHONEBOOK_HPP

# define PHONEBOOK_HPP

#include <vector>

#include "Contact.hpp"

class Phonebook{
private:
    std::vector<Contact> contacts;

public:
    void addContact();

};


#endif