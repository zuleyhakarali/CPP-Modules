#include "Harl.hpp"

void Harl::debug(void)
{
    std::cout << "That's a DEBUG message" << std::endl;
}

void Harl::info(void)
{
    std::cout << "That's a INFO message" << std::endl;
}
        
void Harl::warning(void)
{
    std::cout << "That's a WARNING message" << std::endl;
}
        
void Harl::error(void)
{
    std::cout << "That's an ERROR message" << std::endl;
}

void Harl::complain(std::string level)
{
    void (Harl::*search[])(void) = {
        &Harl::debug,
        &Harl::info,
        &Harl::warning,
        &Harl::error,
    };

    std::string s[] = {
        "DEBUG",
        "INFO",
        "WARNING",
        "ERROR",
    };

    for (int i = 0; i < 4; i++)
    {
        if (s[i] == level)
        {
            (this->*search[i])();
            return ;
        }
    }
}
