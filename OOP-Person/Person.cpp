#include "Person.h"
#include <iostream>
#include <string>

using namespace std;
// Define static member
int Person::personCount = 20;

// Define methods
Person::Person(string fn, string ln, int Age, string cnt)
	: firstName(fn), lastName(ln), age(Age), country(cnt) {
	personCount++;
}

int Person::getPersonCount() {
	return personCount;
}

Person::~Person()
{
	personCount--;
}

string Person::getFirstName() {
	return firstName;
}

string Person::getLastName() {
	return lastName;
}

int Person::getAge() {
	return age;
}

string Person::getCountry() {
	return country;
}

void Person::sayHello() {
	cout << "Hello." << endl;
}
