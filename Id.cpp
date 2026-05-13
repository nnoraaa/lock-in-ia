#include "Id.h"
#include <iostream>
#include <string>

Id::Id(std::string fullNamec, int yearBornc)
{
	fullName = fullNameC;
	yearBorn = yearBornC;
	std::cout << "id 1 built";
}

void displayIdInfo() {
	std::cout << Id1.getFullName << std::endl;
	std::cout << Id1.getYearBorn << std::endl;
}