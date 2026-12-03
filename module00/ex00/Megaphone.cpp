#include <iostream>
#include <cctype>
#include <string>

int main(int ac, char **av)
{
    std::string s;

    if (ac > 1)
    {
        for (int i = 1; i < ac; i++)
        {
            s = av[i];
            for (size_t j = 0; j < s.length(); j++)
                s[j] = std::toupper(s[j]);
            std::cout << s;
        }
        std::cout << std::endl;
    }
    else
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
}