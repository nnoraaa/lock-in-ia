#pragma once
#include<string>

class Id {
private:
	std::string fullName;
	int yearBorn;

public:
	std::string getFullName() { return fullName; }
	void setFullName(std::string numeComplet) { fullName = numeComplet; }
	
	Id(std::string fullNamec, int yearBornc);//constructor id
	~Id();
	
	void displayIdInfo();
};
