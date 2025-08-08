#include <iostream> 
#include <vector>
#include <string> 
struct Contact {
	std::string firstname;
	std::string lastname;
	std::string phonenum;
	std::string discribe;
	std::string email;
};
std::vector<Contact> phoneBook;
void AddCont() {
	Contact userContact;
	std::cout << "Enter the first name of the contact\n";
	std::getline(std::cin >> std::ws, userContact.firstname);
	std::cout << "Enter the last name of the contact\n";
	std::getline(std::cin, userContact.lastname);
	std::cout << "Enter the phone number of the contact\n";
	std::getline(std::cin, userContact.phonenum);
	std::cout << "Enter the discribe of the contact if you want else type non\n";
	std::getline(std::cin, userContact.discribe);
	std::cout << "Enter the email adress of the contact if you have else type non\n";
	std::getline(std::cin, userContact.email);
	phoneBook.push_back(userContact);
}
void PushCont() {
	if (phoneBook.empty()) {
		std::cout << "Your phone book is empty\n";
		return;
	}
	std::cout << "Your contacts:\n";
	for (auto i = 0; i < phoneBook.size(); ++i) {
		std::cout << i + 1 << ". First name - " << phoneBook[i].firstname << ", last name - " << phoneBook[i].lastname << "\nPhone number: " << phoneBook[i].phonenum
			<< "\n";
		if (phoneBook[i].discribe != "non") {
			std::cout << "Your discribe about a contact:\n" << phoneBook[i].discribe << "\n";
		}
		if (phoneBook[i].email != "non") {
			std::cout << "Contact's email - " << phoneBook[i].email << "\n\n";
		}
	}
	std::cout << "Contact added\n";
}
void DeleteContact() {
	if (phoneBook.empty()) {
		std::cout << "Your phone book is empty\n";
		return;
	}
	int index;
	PushCont();
	std::cout << "Enter the number of contact you want to delete from 1 to " << phoneBook.size() << "\n";
	std::cin >> index;
	if (index < 1 || index <= phoneBook.size()) {
		std::cout << "ERROR: Invalid input\nTry again\n";
		return;
	}
	else {
		phoneBook.erase(phoneBook.begin() + index - 1);
		std::cout << "Contact was deleted\n";
	}
}
void Search() {
	if (phoneBook.empty()) {
		std::cout << "Your phone book is empty\n";
		return;
	}
	bool isfind = false;
	std::string choise;
	std::cout << "Enter the first or a lst name:\n";
	std::getline(std::cin, choise);
	for (const auto& contact : phoneBook) {
		if (contact.firstname.find(choise) != std::string::npos || contact.lastname.find(choise) != std::string::npos) {
			std::cout << "First name - " << contact.firstname << ", last name - " << contact.lastname << "\nPhone number: " << contact.phonenum
				<< "\n";
			if (contact.discribe != "non") {
				std::cout << "Your discribe about a contact:\n" << contact.discribe << "\n";
			}
			if (contact.email != "non") {
				std::cout << "Contact's email - " << contact.email << "\n\n";
			}
			isfind = true;
		}
	}
	if (!isfind) std::cout << "You haven't this contact in the phone book";
}
void showMenu() {
	std::cout << "\t- Commands -\n";
	std::cout << "\t1 - Add a new contact\n";
	std::cout << "\t2 - Delete the contact\n";
	std::cout << "\t3 - Get information about contact\n";
	std::cout << "\t4 - Push All the contacts\n";
	std::cout << "\t5 - Exit\n";
}
int main() {
	std::cout << "\tHi, i am your phone book\n";
	while (true) {
		showMenu();
		int UserG;
		std::cin >> UserG;
		std::cin.ignore();
		if (UserG == 1) {
			AddCont();
		}
		else if (UserG == 2) {
			DeleteContact();
		} 
		else if (UserG == 3) {
			Search();
		}
		else if (UserG == 4) {
			PushCont();
		}
		else if (UserG == 5) {
			break;
		}
		else {
			std::cout << "ERROR: Invalid input\nTry again\n";
		}
	}
	std::cout << "Goodbye! Thanks for using!" << std::endl;
	return 0;
}