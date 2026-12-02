#include "Zombie.hpp"

Zombie* zombieHorde(int N, std::string name)
{
    if (N > 0)
    {
        Zombie *zo = new Zombie[N];
        for (int i = 0; i < N; i++)
            zo[i].forName(name);
        return (zo);  
    }
    return NULL;
}