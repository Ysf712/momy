#include "PhoneBook.hpp"

void Phonebook::addContact()
{
	std::string first_name;
	std::string last_name;
	std::string nickname;
	std::string phone_number;
	std::string darkest_secret;

	std::cout << "	- first name: ";
	std::cin >> first_name;
	std::cout << std::endl << "	- last name: ";
	std::cin >> last_name;
	std::cout << std::endl << "	- nickname: ";
	std::cin >> nickname;
	std::cout << std::endl << "	- darkest_secret: ";
	std::cin >> darkest_secret;
	std::cout << std::endl << "	- phone_number: ";
	std::cin >> phone_number;


	if (contacts.size() >= 8)
		contacts.pop_front();


	Contact contact(
		first_name,
		last_name,
		nickname,
		phone_number,
		darkest_secret
	);

	contacts.push_back(contact);

}



void Phonebook::displayTable()
{
	std::cout << "     Index|First name| Last name|  Nickname" << std::endl;
	std::cout << "----------+----------+----------+----------" << std::endl;
	for (long unsigned int i = 0; i != contacts.size(); i++)
	{
		contacts[i].displaySummary(i);
	}
}


void Phonebook::searchContacts(){
	displayTable();
	// TODO : next will prompt user wich column u nees and w ll print it back
}