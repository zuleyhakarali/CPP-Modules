#include "sed.hpp"

std::string inFile(char **av, std::string s1)
{
    std::string result = "";

    std::ifstream file(av[1]);
    if (!file.is_open())
    {
        std::cerr << "File can't open" << std::endl;
        return result;
    }

    std::ostringstream for_f;
    for_f << file.rdbuf();
    result = for_f.str();
    
    return result;
}

static std::string ret(std::string &result, std::string &s1, std::string &s2)
{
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
    return (out);
}

int outFile(std::string &result, std::string &s1, std::string &s2, char **av)
{
    std::string out = ret(result, s1, s2);
    std::ofstream outf((std::string(av[1]) + ".replace").c_str());
    if (!outf.is_open())
    {
        std::cerr << "Out file can't open" << std::endl;
        return (1);
    }
    outf << out;
    return (0);
}
