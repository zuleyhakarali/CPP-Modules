#include "sed.hpp"

int main(int ac, char **av)
{
    if (ac != 4)
    {
        std::cerr << "Wrong arguments number" << std::endl;
        return (1);
    }
    std::string s1(av[2]);
    std::string s2(av[3]);
    std::string result = inFile(av, s1);
    if (result.empty())
        return (1);
    if (s1.empty())
    {
        std::cerr << "Arguments can't be empty" << std::endl;
        return (1);
    }
    if (!outFile(result, s1, s2, av))
        return (1);
    return (0);
}
