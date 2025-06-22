#include "PhoneBook.hpp"
#include <iostream>
#include <iomanip>
#include <cstdlib>

//Construtor
PhoneBook::PhoneBook()
{
    currentIndex = 0;
}
void emptyMessage()
{
    std::cout << "Cannot be empty!" << std::endl;
}

void PhoneBook::addContact()
{
    std::string input;

    do {
        std::cout << "Insert firstname: ";
        std::getline(std::cin, input);
        if(input.empty())
            emptyMessage();
    } while (input.empty());
    contacts[currentIndex].setFirstName(input);

    do {
        std::cout << "Insert lastname: ";
        std::getline(std::cin, input);
        if(input.empty())
            emptyMessage();
    } while (input.empty());
    contacts[currentIndex].setLastName(input);
    
    do {
    std::cout << "Insert nickname: ";
    std::getline(std::cin, input);
        if(input.empty())
            emptyMessage();
    } while (input.empty());
    contacts[currentIndex].setNickName(input);

    do {
    std::cout << "Insert phone number: ";
    std::getline(std::cin, input);
        if(input.empty())
            emptyMessage();
    } while (input.empty());
    contacts[currentIndex].setPhoneNumber(input);
    
    do {
    std::cout << "Insert darkest secret: ";
    std::getline(std::cin, input);
        if(input.empty())
            emptyMessage();
    } while (input.empty());
    contacts[currentIndex].setDarkestSecret(input);

    currentIndex = (currentIndex + 1) % 8;
}

std::string truncateInput(const std::string& input)
{
    if (input.length() > 10) {
        return input.substr(0, 9) + ".";
    }
    return input;
}
void seeIndex (Contact contacts[])
{
	std::cout << "Introducing one index: " << std::endl;
	std::string input;
	std::getline(std::cin, input);

	int index = atoi(input.c_str());

	if(index >= 0 && index < 8 && !contacts[index].getFirstName().empty())
	{
		std::cout << "First Name: " << contacts[index].getFirstName() << std::endl;
        std::cout << "Last Name: " << contacts[index].getLastName() << std::endl;
        std::cout << "Nickname: " << contacts[index].getNickName() << std::endl;
        std::cout << "Phone Number: " << contacts[index].getPhoneNumber() << std::endl;
        std::cout << "Darkest Secret: " << contacts[index].getDarkestSecret() << std::endl;
	}
	else
	{
		std::cout << "Contact does not exist" << std::endl;
	}
}
void PhoneBook::searchContacts()
{
	bool has_contacts = false;
    int i = 0;

	while(i < 8)
    {
        if (!contacts[i].getFirstName().empty()) {
            has_contacts = true;
            break;
        }
        i++;
    }

	if(has_contacts == true)
	{
		std::cout << std::setw(10) << "Index" << "|";
		std::cout << std::setw(10) << "Firstname" << "|";
		std::cout << std::setw(10) << "Lastname" << "|";
		std::cout << std::setw(10) << "Nickname" << std::endl;

		while(i < 8)
		{	
			if (!contacts[i].getFirstName().empty())
			{
				std::cout << std::setw(10) << i << "|";
				std::cout << std::setw(10) << truncateInput(contacts[i].getFirstName()) << "|";
				std::cout << std::setw(10) << truncateInput(contacts[i].getLastName()) << "|";
				std::cout << std::setw(10) << truncateInput(contacts[i].getNickName()) << std::endl;
			}
			i++;
		}
		seeIndex(contacts);
	}
	else
	{
		std::cout << "Not contact yet" << std::endl;
	}
    
}

void PhoneBook::exitProgram()
{
    int i = 0;
    while(i < 8)
    {
        contacts[i] = Contact();
        i++;
    }
    currentIndex = 0;
    std::cout << "Good bye"<< std::endl;
}