#include <iostream>
#include "initialsetup.h"
void gamesetup()
{
	std::cout << "WELCOME TO SOULKILLER\n";
	std::cout << "ENTER YOUR NAME:";
	
}
std::string getUserName()
{
	std::string userName{};
	std::cin >> userName;
	return userName;
}




