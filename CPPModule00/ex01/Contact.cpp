#include "Contact.hpp"

//Construtor
Contact::Contact()
{
    first_name = "";
    last_name = "";
    nick_name = "";
    phone_number = "";
    darkest_secret = "";
}

//Setter
void Contact::setFirstName(const std::string& first_name)
{
    this->first_name = first_name;
}

void Contact::setLastName(const std::string& last_name)
{
    this->last_name = last_name;
}

void Contact::setNickName(const std::string& nick_name)
{
    this->nick_name = nick_name;
}

void Contact::setPhoneNumber(const std::string& phone_number)
{
    this->phone_number = phone_number;
}

void Contact::setDarkestSecret(const std::string& darkest_secret)
{
    this->darkest_secret = darkest_secret;
}

//Getter

std::string Contact::getFirstName() const
{
    return (first_name);
}

std::string Contact::getLastName() const
{
    return (last_name);
}

std::string Contact::getNickName() const
{
    return (nick_name);
}

std::string Contact::getPhoneNumber() const
{
    return (phone_number);
}

std::string Contact::getDarkestSecret() const
{
    return (darkest_secret);
}