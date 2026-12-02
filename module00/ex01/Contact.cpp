#include "Contact.hpp"

void Contact::set_fir_n(std::string str)
{
    fir_name = str;
}

void Contact::set_last_n(std::string str)
{
    last_name = str;
}

void Contact::set_nick_n(std::string str)
{
    nick_name = str;
}

void Contact::set_darkest_secret(std::string str)
{
    darkest_secret = str;
}

void Contact::set_phone_num(std::string str)
{
    phone_num = str;
}


std::string Contact::get_fir_n(void) const
{
    return fir_name;
}

std::string Contact::get_last_n(void) const
{
    return last_name;
}

std::string Contact::get_nick_n(void) const
{
    return nick_name;
}

std::string Contact::get_darkest_secret(void) const
{
    return darkest_secret;
}
std::string Contact::get_phone_num(void) const
{
    return phone_num;
}
