/*
	Author: ysf
	date: 2026/07/03

	Descrption:
	This is a Phone book Program store the contacts
*/


#include "Contact.hpp"
#include "PhoneBook.hpp"

//​​​​‍=============================== PRINT BANNER ===============================

void print_banner()
{
	std::cout << "\n----- This is the Avalible comands: -------------\n";
	std::cout << "\t- ADD\n\t- Search\n\t- Exit\n";
	std::cout << "-------------------------------------------------\n";

	std::cout << "\nChoose A COMAND:\n";
}


//​​​​‌=================================== MAIN ===================================

int main()
{
	print_banner();

	std::string command;
	Phonebook phonebook;

	while (1)
	{
		std::cout << "(Phone Book) ";
		std::cin >> command;

		if (command == "exit")
			return (std::cout << "exiting!\n", 0);
		else if (command == "add")
			phonebook.addContact();
		else if (command == "search")
			phonebook.searchContacts();
		else
			std::cout << "Command " << command << " not found" << std::endl;
	}

	return 0;
}