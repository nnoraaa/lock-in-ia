//atributes=variables
//methods=functions
//define a class= tell the compiler what the class looks like, no memory
//create a class= actually define an object
//:: means belongs to

#include <iostream>
#include "Student.h"
#include <string>

class Main {
private:
	Student student1{19,190.0f,false,4,"mihai"};//instantiate=create an actual real object
	Student* pointerStudent = new Student{22,"ana"};

public:
	void display() {
		std::cout << student1.getAge() << " " << std::endl;
		std::cout << pointerStudent->getAge() << std::endl;
	}
};

int main() {
	Main Student;
	Student.display();
	std::cout <<"total students built were " << Student::totalStudents << std::endl;
	return 0;

}