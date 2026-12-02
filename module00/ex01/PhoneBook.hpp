#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include <iostream>
#include <string>
#include <iomanip>
#include "Contact.hpp"

class PhoneBook {
    private:
        Contact directory[8];
        int howmanyp;
    public:
        PhoneBook();
        void add();
        void find();
};

int empty_or_eof(std::string &s, std::string write);
std::string for_trunc(std::string s);
void sec_script(void);

#endif