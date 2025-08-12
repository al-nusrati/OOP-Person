#include <iostream>
#include "ConsoleUtils.h"
#include "Person.h"  
#include <string>  
#include "Businessman.h"  
#include "Teacher.h"
using namespace std;

//*****************************************
//					MAIN
//*****************************************

int main()
{
#pragma region header
	ConsoleUtils utils;

	//--- setup console
	utils.enableVirtualTerminal();
	utils.setBackgroundColor(ConsoleColor::Blue);
	utils.clearConsole();

	//--- show app title
	utils.setForegroundColor(ConsoleColor::BrightWhite);
	cout << "+-------------------------------+\n";
	cout << "|     Base-Derived Example      |\n";
	cout << "+-------------------------------+\n\n";
	utils.setForegroundColor(ConsoleColor::White);
#pragma endregion


	//--- App BODY --------------------------------

	//Person p1("Jawad", "Ahmed", 19, "PAK");  

	// Businessman
	Businessman b1("Ashir", "Ahmed", 15, "IND", Business::Finance, 55);
	b1.sayHello();
	cout << "First Name: " << b1.getFirstName() << endl;
	cout << "Last Name: " << b1.getLastName() << endl;
	cout << "Age: " << b1.getAge() << endl;
	cout << "Country: " << b1.getCountry() << endl;
	cout << "Color: " << b1.strColor(b1.getBusiness()) << endl;
	cout << "Employees: " << b1.getNumberOfEmployees() << "\n\n\n";

	// Teacher
	Teacher t1("Ashir", "Ahmed", 15, "IRAN", Qualification::UnderMatric, "APSACS", true, false, true);
	t1.sayHello();
	cout << "First Name: " << t1.getFirstName() << endl;
	cout << "Last Name: " << t1.getLastName() << endl;
	cout << "Age: " << t1.getAge() << endl;
	cout << "Country: " << t1.getCountry() << endl;
	cout << "Qualification: " << t1.qual(t1.getQualification()) << endl;
	cout << "School Name: " << t1.getSchoolName() << endl;
	cout << "Teaches Math: " << (t1.getTeachesMath() ? "Yes" : "No") << endl;
	cout << "Teaches English: " << (t1.getTeachesEnglish() ? "Yes" : "No") << endl;
	cout << "Teaches Science: " << (t1.getTeachesScience() ? "Yes" : "No") << endl;

	cout << "\nTotal Person Counts: " << b1.getPersonCount() << endl << endl;

	return 0;
	
	//---------------------------------------------


#pragma region footer
	//--- show credits
	cout << "\n\n\n";
	utils.showCredits();

	system("pause");
	// Disable option in Tools->Options->Debugging->General->"Automatically close the console when debugging stops"

	//--- return / finish
	return 0;
#pragma endregion
}