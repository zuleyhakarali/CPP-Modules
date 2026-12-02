#include "PhoneBook.hpp"

static void script(void)
{
    std::cout << "HI THERE! WELCOME ^^" << std::endl
            << "Enter a command" << std::endl
            << "'ADD' for new contact." << std::endl
            << "'SEARCH' for display a specific contact." << std::endl
            << "'EXIT' for exit." << std::endl;
}

int empty_or_eof(std::string &s, std::string write)
{
    while (1)
    {
        std::cout << write;
        if (!std::getline(std::cin, s))
            return 0;
        if (!s.empty())
            return 1;
        std::cout << "You cant give empty line" << std::endl;
    }
}

std::string for_trunc(std::string s)
{
    int i = s.length();
    if (i > 10)
    {
        s[9] = '.';
        s = s.substr(0, 10);
    }
    return s;
}

void sec_script(void)
{
    std::cout << std::right << std::setw(10) << "index";
    std::cout << "|";
    std::cout << std::right << std::setw(10) << "first name";
    std::cout << "|";
    std::cout << std::right << std::setw(10) << "last name";
    std::cout << "|";
    std::cout << std::right << std::setw(10) << "nickname";
    std::cout << "|" << std::endl;
}

int main(void)
{
    std::string s;
    
    script();
    PhoneBook obj;
    while (s != "EXIT")
    {
        if (s == "ADD")
            obj.add();
        else if (s == "SEARCH")
            obj.find();
        if (!std::getline(std::cin, s))
        {
            std::cout << std:: endl;
            return (0);
        }
    }
    return (0);
}
