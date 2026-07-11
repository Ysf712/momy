#ifndef PHONEBOOK_HPP

# define PHONEBOOK_HPP

#include <deque>

#include "Contact.hpp"

class Phonebook{
private:
    std::deque<Contact> contacts;

public:
    void addContact();
    void searchContacts();

    void displayTable();
};


#endif