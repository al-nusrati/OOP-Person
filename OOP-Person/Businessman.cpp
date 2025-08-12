#include "Businessman.h"
#include <iostream>
#include <string>

using namespace std;

Businessman::Businessman(string first_Name, string last_Name, int age, string Country, Business b, int employees)
	: Person(first_Name, last_Name, age, Country), business(b), numberOfEmployees(employees) {
}

string Businessman::strColor(Business c) {
	string strClr = "";
	switch (c) {
	case Business::None:			strClr = "None";			break;
	case Business::Retail:			strClr = "Retail";			break;
	case Business::Manufacturing:	strClr = "Manufacturing";	break;
	case Business::Technology:		strClr = "Technology";		break;
	case Business::Finance:			strClr = "Finance";			break;
	case Business::Other:			strClr = "Other";			break;
	default:						strClr = "Unknown";			break;
	}
	return strClr;
}

Business Businessman::getBusiness() {
	return business;
}

int Businessman::getNumberOfEmployees() {
	return numberOfEmployees;
}

void Businessman::sayHello()
{
	cout << "Hello from Businessman." << endl;
}
