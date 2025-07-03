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

                if(command == "ADD")
                    phonebook.addContact();
                else if(command == "SEARCH")
                    phonebook.searchContacts();
                else if(command == "EXIT")
                {
                    phonebook.exitProgram();
                    loop = false;
                }
                else
                    std::cout << "only Enter ADD, SEARCH or EXIT" << std::endl;
            }
        return 0;
    }   
}