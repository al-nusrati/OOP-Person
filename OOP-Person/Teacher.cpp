#include "Teacher.h"
#include <iostream>
#include <string>
using namespace std;


Teacher::Teacher(string first_Name, string last_Name, int age, string Country, Qualification qualification, string schoolName,
	bool teachesMath, bool teachesEnglish, bool teachesScience)
	: Person(first_Name, last_Name, age, Country), qualification(qualification), schoolName(schoolName),
	teachesMath(teachesMath), teachesEnglish(teachesEnglish), teachesScience(teachesScience) {
}

string Teacher::qual(Qualification c) {
	string qual = "";
	switch (c) {
	case Qualification::UnderMatric:	qual = "UnderMatric";				break;
	case Qualification::Matric:			qual = "Matric";			break;
	case Qualification::FSc:			qual = "FSc";		break;
	case Qualification::BS:				qual = "BS";		break;
	case Qualification::MS:				qual = "MS";			break;
	case Qualification::PhD:			qual = "PhD";				break;
	default:							qual = "Unknown";			break;
	}
	return qual;
}

Qualification Teacher::getQualification() {
	return qualification;
}

string Teacher::getSchoolName() {
	return schoolName;
}

bool Teacher::getTeachesMath() {
	return teachesMath;
}

bool Teacher::getTeachesEnglish() {
	return teachesEnglish;
}

bool Teacher::getTeachesScience() {
	return teachesScience;
}

void Teacher::sayHello()
{
	cout << "Hello from Teacher." << endl;
}