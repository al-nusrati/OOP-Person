#pragma once  
#include <iostream>  
#include <string>  

using namespace std;

class Person {
private:
	static int personCount;

protected:
	string firstName;
	string lastName;
	int age;
	string country;

public:
	int getPersonCount();

	Person(string fn, string ln, int Age, string cnt);
	~Person();

	string getFirstName();
	string getLastName();
	int getAge();
	string getCountry();

	void virtual sayHello();
};
