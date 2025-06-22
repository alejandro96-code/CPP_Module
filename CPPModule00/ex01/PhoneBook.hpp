#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include <string>
#include "Contact.hpp"

class PhoneBook
{
    private:
        int currentIndex;
        Contact contacts[8];

    public:

        //constructor
        PhoneBook();

		void addContact();
    	void searchContacts();
		void exitProgram();
};

#endif
