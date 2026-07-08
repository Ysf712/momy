/*
	Author: ysf
	date: 2026/07/03

	Descrption:
	This is a Phone book Program store the contacts
*/

#include <iostream>
#include <string>
#include <vector>

using std::cout;
using std::cin;
using std::endl;
using std::string;
using std::vector;

class PhoneBook{
	
};

class Contact{
public:
	string fisrt_name;
	string last_name;
	string nickname;
	string darkest_secret;
	int phone_number;

//​​​​‌================================= CONTACT ==================================

	Contact(string f_name, string l_name, string n_name, int p_number,string d_secret){
		fisrt_name = f_name;
		last_name = l_name;
		nickname = n_name;
		phone_number = p_number;
		darkest_secret = d_secret;
	}

	void display_info()
	{
		cout << endl << "* contact name: " << fisrt_name << " " << last_name << endl;
		cout << "* contact nickname: " << nickname << endl;
		cout << "* contact phone number: " << phone_number << endl;
		cout << "* contact's darkest_secret: " << darkest_secret << endl;
	}
};

//​​​​‍=============================== PRINT BANNER ===============================

void print_banner()
{
	cout << "\n----- This is the Avalible comands: -------------\n";
	cout << "\t- ADD\n\t- Search\n\t- Exit\n";
	cout << "-------------------------------------------------\n";

	cout << "\nChoose A COMAND:\n";
}

//​​​​‌============================ HANDLE ADD COMMAND ============================

Contact handle_add_command()
{
	string fisrt_name;
	string last_name;
	string nickname;
	int phone_number;
	string darkest_secret;

	cout << "	- first name: ";
	cin >> fisrt_name;
	cout << endl << "	- last name: ";
	cin >> last_name;
	cout << endl << "	- nickname: ";
	cin >> nickname;
	cout << endl << "	- darkest_secret: ";
	cin >> darkest_secret;
	cout << endl << "	- phone_number: ";
	cin >> phone_number;

	Contact contact(fisrt_name, last_name, nickname, phone_number, darkest_secret);

	contact.display_info();
	return contact;
}

//​​​​‌=================================== MAIN ===================================

int main()
{
	vector<Contact> contacts;
	print_banner();

	string command;

	while (1)
	{
		cout << "(Phone Book) ";
		cin >> command;

		if (command == "exit")
		{
			cout << "exiting!\n";
			return 0;
		}
		else if (command == "add")
			contacts.push_back(handle_add_command());
		else
			cout << "Command " << command << " not found" << endl;
	}

	return 0;
}
