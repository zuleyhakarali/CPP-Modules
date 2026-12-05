#include "HumanB.hpp"

void HumanB::attack(void)
{
    if (w != NULL)
        std::cout << name << " attacks with their " << w->getType() << std::endl;
    else
        std::cout << name << " attacks with their hands..." << std::endl;
}

void HumanB::setWeapon(Weapon &w)
{
    this->w = &w;
}

HumanB::HumanB(std::string name) : name(name)
{
    w = NULL;
}
