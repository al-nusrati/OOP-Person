#pragma once
#include "Person.h"
#include <string>
using namespace std;

enum class Qualification {
	UnderMatric,
	Matric,
	FSc,
	BS,
	MS,
	PhD
};

class Teacher : public Person {

private:
	Qualification qualification;
	string schoolName;
	bool teachesMath;
	bool teachesEnglish;
	bool teachesScience;

public:
	Teacher(string first_Name, string last_Name, int age, string Country, Qualification qualification, string schoolName,
		bool teachesMath, bool teachesEnglish, bool teachesScience);

	static string qual(Qualification c);

	Qualification getQualification();
	string getSchoolName();
	bool getTeachesMath();
	bool getTeachesEnglish();
	bool getTeachesScience();
	void sayHello() override;
};
