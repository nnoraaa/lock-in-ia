#pragma once //se pune la header sa nu fie inclus de mai multe ori
//the elements of the class are defined in header
//header contains only simple functions
#include<string>
#include "Id.h"

class Student {
private: //private attributes cannot be accesed outside class
	int age;
	const float height;//const can be implemented only with initialising lists because the value is set before the program
	bool isFinalYear;
	int year;
	std::string name;

public:

	std::string nickname;
	bool isFemale;

	Student(int ageC, float heightC, bool isFinalYearC, int yearC, std::string nameC);
	Student(int ageC, std::string nameC);//constructors have the same name as the class
	~Student();//destructor, always after constructor
	           //takes no parameter

	//get and set are always public and they work with private attributes
	   //get and set only show that these attributes exist, do not take any other values
	int getAge() {// get returns the data\allows the public to read
		return age; //get has the same type as age
	}

	void setAge(int varsta) {//always void because changes the data
		age = varsta;//takes a new parameter
	}
	
	float getHeight() { return height; }//const have only get

	bool getIsFinalYear() { return isFinalYear; }
	void setIsFinalYear(bool final) { isFinalYear = final; }

	int getYear() { return year; }
	void setYear(int an) { year = an; }

	std::string getName() { return name; }
	void setName(std::string nume) { this->name = name; }//this is used for permanent attributes
	
	static int totalStudents;

	std::string getNickname() { return nickname; }
	void setNickname(std::string porecla) { nickaname = porecla; }

	bool getIsFemale() { return isFemale; }
	void setIsFemale(bool fata) { isFemale = fata; }

	float getFinalGrade() { return finalGrade; }
	void setFinalGrade(float nota) { finalGrade = nota; }


	
protected:// protected can be seen by parent and child only
	float finalGrade;
	std::string major;
	
	Id Id1;//Student has Id

};