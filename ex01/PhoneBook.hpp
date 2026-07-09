#ifndef PHONEBOOK_HPP

# define PHONEBOOK_HPP

#include <deque>

#include "Contact.hpp"

class Phonebook{
private:
    std::deque<Contact> contacts;

public:
    Phonebook() {}
    void addContact();

};


#endif