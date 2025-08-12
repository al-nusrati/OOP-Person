#pragma once
#include "Person.h"

enum class Business {
	None,
	Retail,
	Manufacturing,
	Technology,
	Finance,
	Other
};


class Businessman : public Person {
	// Members accessible only within this class
private:
	Business business;
	int numberOfEmployees;

	// Members accessible in this class and derived classes
protected:

	// Public interface: accessible from outside the class
public:
	Businessman(string first_Name, string last_Name, int age, string Country, Business b, int employees);
	string strColor(Business c);
	Business getBusiness();
	int getNumberOfEmployees();

	void sayHello() override;
};
