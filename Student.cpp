#include  "Student.h"
#include "Id.h"
#include <iostream>
#include <string>

int Student::totalStudents = 0;

Student::Student(int ageC, float heightC, bool isFinalYearC, int yearC, std::string nameC) {
	age = ageC;
	height = heightC;
	isFinalYear = isFinalYearC;
	year = yearC;
	name = nameC;
	totalStudents++;
	std::cout << "constructor 1 built "<<std::endl;
}
 
Student::Student(int ageC, std::string nameC) :
	Student(ageC,0.0f,false,1,nameC)//the other values are default
{
	std::cout << "delegation complete" << std::endl;
}


//          INITIALISER LIST
//          Student::Student(int ageC, std::string nameC):
//      age(ageC), name(nameC) initialiser lists set the variable before the constructor runs
//          {
//      std::cout << "constructor 2 built with initialiser list ";
//          }

Student::~Student() {//runs after the program ends
	std::cout << "student deleted"<<std::endl;
}
