#include "Zombie.hpp"

int main()
{
    Zombie *z = newZombie("foo");
    z->announce();
    delete(z);

    randomChump("soo");
    return (0);
}
