#ifndef HUMANB_HPP
#define HUMANB_HPP

#include <iostream>
#include <string>
#include "Weapon.hpp"

class HumanB {
    private:
        Weapon *w;
        std::string name;
    public:
        void attack();
        void setWeapon(Weapon &w);
        HumanB(std::string name);
};

#endif