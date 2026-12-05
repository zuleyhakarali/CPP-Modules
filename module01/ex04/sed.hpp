#ifndef SED_H
#define SED_H

#include <iostream>
#include <string>
#include <fstream>
#include <sstream>

std::string inFile(char **av, std::string s1);
int outFile(std::string &result, std::string &s1, std::string &s2, char **av);

#endif