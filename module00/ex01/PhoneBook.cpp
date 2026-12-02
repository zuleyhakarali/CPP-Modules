#include "PhoneBook.hpp"

PhoneBook::PhoneBook()
{
    howmanyp = 0;
}

void PhoneBook::add(void)
{
    std::string fir_n; 
    std::string las_n;
    std::string nickn;
    std::string darkest_s;
    std::string phone_n;
    int check;

    check = empty_or_eof(fir_n, "FIRST NAME: ");
    if (!check)
        return ;
    check = empty_or_eof(las_n, "LAST NAME: ");
    if (!check)
        return ;
    check = empty_or_eof(nickn, "NICKNAME: ");
    if (!check)
        return ;
    check = empty_or_eof(darkest_s, "DARKEST SECRET: ");
    if (!check)
        return ;
    check = empty_or_eof(phone_n, "PHONE NUMBER: ");
    if (!check)
        return ;

    std::cout << "Added the person to the PhoneBook" << std::endl;
    int i = howmanyp % 8;

    directory[i].set_fir_n(fir_n);
    directory[i].set_last_n(las_n);
    directory[i].set_nick_n(nickn);
    directory[i].set_darkest_secret(darkest_s);
    directory[i].set_phone_num(phone_n);

    howmanyp++;
}

void PhoneBook::find(void)
{
    std::string n;
    int idx;
    int num;

    if (!howmanyp)
    {
        std::cout << "There's no people..." << std::endl;
        return ;
    }

    sec_script();

    idx = (howmanyp < 8) ? howmanyp : 8;
    for (int i = 0; i < idx; i++)
    {
        std::string fir = for_trunc(directory[i].get_fir_n());
        std::string last = for_trunc(directory[i].get_last_n());
        std::string nick = for_trunc(directory[i].get_nick_n());
        std::cout << std::right << std::setw(10) << i;
        std::cout << "|";
        std::cout << std::right << std::setw(10) << fir;
        std::cout << "|";
        std::cout << std::right << std::setw(10) << last;
        std::cout << "|";
        std::cout << std::right << std::setw(10) << nick;
        std::cout << "|" << std::endl;
    }

    std::cout << "Which index do you want: ";
    if (!std::getline(std::cin, n))
        return ;
    if (n.length() == 1 && n[0] >= '0' && n[0] <= '7')
    {
        num = n[0] - '0';
        if (num >= idx)
            std::cout << "WRONG INDEX NUMBER" << std::endl;
        else
        {
            std::cout << "First name    : " << directory[num].get_fir_n() << std::endl;
            std::cout << "Last name     : " << directory[num].get_last_n() << std::endl;
            std::cout << "Nickname      : " << directory[num].get_nick_n() << std::endl;
            std::cout << "Darkest secret: " << directory[num].get_darkest_secret() << std::endl;
            std::cout << "Phone number  : " << directory[num].get_phone_num() << std::endl;
        }
    }
    else
        std::cout << "WRONG INDEX NUMBER" << std::endl;
}
