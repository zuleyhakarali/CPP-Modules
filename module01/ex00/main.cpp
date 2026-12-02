#include "Zombie.hpp"

int main()
{
    Zombie *z = newZombie("foo");
    z->announce();
    delete(z);

    randomChump("faa");
    return (0);
}