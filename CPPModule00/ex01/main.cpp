#include "PhoneBook.hpp"
#include <iostream>


int main ()
{
    PhoneBook phonebook;
    std::string command;
    bool loop = true;

    while(loop == true)
    {
        std::cout << "Do you want ADD, SEARCH OR EXIT?" << std::endl;
        std::getline(std::cin, command);

        if(command == "ADD" || command == "add")
            phonebook.addContact();
        else if(command == "SEARCH" || command == "search")
            phonebook.searchContacts();
        else if(command == "EXIT" || command == "exit")
        {
            phonebook.exitProgram();
            loop = false;
        }
        else
            std::cout << "Command not found" << std::endl;
    }
    return 0;
}