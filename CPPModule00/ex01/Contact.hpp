#ifndef CONTACT_HPP
#define CONTACT_HPP

#include <iostream>
#include <iomanip>
#include <string>
#include <cctype>

class Contact
{
    private:
        std::string first_name;
        std::string last_name;
        std::string nick_name;
        std::string phone_number;
        std::string darkest_secret;

    public:
        //Constructor
        Contact();

        //setters (para establecer o modificar un atributo privado)
        void setFirstName (const std::string& first_name);
        void setLastName (const std::string& last_name);
        void setNickName (const std::string& nick_name);
        void setPhoneNumber (const std::string& number);
        void setDarkestSecret (const std::string& secret);

        //getters (para obtener la informacion del atributo)
        std::string getFirstName() const;
        std::string getLastName() const;
        std::string getNickName() const;
        std::string getPhoneNumber() const;
        std::string getDarkestSecret() const;

};

#endif
