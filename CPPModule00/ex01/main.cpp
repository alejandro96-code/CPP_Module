#include "PhoneBook.hpp"

int main (int argc, char **argv)
{

    PhoneBook phonebook;
    std::string command;
    bool loop = true;
    (void)argv;
    
    if(argc > 1)
    {
        std::cout << "So much argument" << std::endl;
        return (0);
    }
    else
    {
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
}