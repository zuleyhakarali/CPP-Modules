#include <iostream>
#include <string>
#include <fstream>
#include <sstream>

int main(int ac, char **av)
{
    if (ac != 4)
    {
        std::cerr << "Wrong arguments number" << std::endl;
        return (1);
    }
    std::string s1(av[2]);
    std::string s2(av[3]);
    std::ifstream file(av[1]);
    if (!file.is_open())
    {
        std::cerr << "File can't open" << std::endl;
        return (1);
    }
    std::ostringstream for_f;
    for_f << file.rdbuf();
    std::string result = for_f.str();
    if (s1.empty())
    {
        std::cerr << "Arguments can't be empty" << std::endl;
        return (1);
    }
    size_t i = 0;
    std::string find;
    std::string out;
    while (1)
    {
        size_t dot = result.find(s1, i);
        if (dot == std::string::npos)
        {
            if (i < result.length())
                out.append(result.substr(i));
            break ;
        }
        find = result.substr(i, dot - i) + s2;
        i = dot + s1.length();
        out.append(find);
    }
    std::ofstream outf((std::string(av[1]) + ".replace").c_str());
    if (!outf.is_open())
    {
        std::cerr << "Out file can't open" << std::endl;
        return (1);
    }
    outf << out;
    return (0);
}
