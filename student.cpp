#include <iostream>
#include <string>
using namespace std;
#include "student.h"
#include "degree.h"

// Default constructor
Student::Student() {
	studentID = "";
	firstName = "";
	lastName = "";
	emailAddress = "";
	age = 0;
	daysToComplete[0] = 0;
	daysToComplete[1] = 0;
	daysToComplete[2] = 0;
	degreeProgram = SOFTWARE;
}

// Constructor with input parameters
Student::Student(string studentIdentification, string primaryName, string familyName, string studentEmail, int yearsAlive, int days1, int days2, int days3, DegreeProgram degree) {
	studentID = studentIdentification;
	firstName = primaryName;
	lastName = familyName;
	emailAddress = studentEmail;
	age = yearsAlive;
	daysToComplete[0] = days1;
	daysToComplete[1] = days2;
	daysToComplete[2] = days3;
	degreeProgram = degree;
}

// Setter functions
void Student::SetStudentId(string studentIdentification) {
	studentID = studentIdentification;
	return;
}
void Student::SetFirstName(string primaryName) {
	firstName = primaryName;
	return;
}
void Student::SetLastName(string familyName) {
	lastName = familyName;
	return;
}
void Student::SetEmailAddress(string studentEmail) {
	emailAddress = studentEmail;
	return;
}
void Student::SetAge(int yearsAlive) {
	age = yearsAlive;
	return;
}
void Student::SetDaysToComplete(int days[3]) {
	int i = 0;
	for (i = 0; i < 3; i++) {
		daysToComplete[i] = days[i];
	}
	return;
}
void Student::SetDegreeProgram(DegreeProgram degree) {
	degreeProgram = degree;
}

// Getter functions
string Student::GetStudentId() const {
	return studentID;
}
string Student::GetFirstName() const {
	return firstName;
}
string Student::GetLastName() const {
	return lastName;
}
string Student::GetEmailAddress() const {
	return emailAddress;
}
int Student::GetAge() const {
	return age;
}
int* Student::GetDaysToComplete() {
	return daysToComplete;

}
DegreeProgram Student::GetDegreeProgram() const {
	return degreeProgram;
}

// Print object's selected data members (email address not included)
void Student::PrintStudentInfo() {
	cout << studentID << "	" << "First Name: " << firstName << "	" << "Last Name: " << lastName << "	"	<< "Age: " << age << "    " << "Days in Course: " << "{" << daysToComplete[0] << ", " << daysToComplete[1] << ", " << daysToComplete[2] << "}	" << "Degree Program: ";
	if (degreeProgram == 0) {
		cout << "SECURITY" << endl;
	}
	else if (degreeProgram == 1) {
		cout << "NETWORK" << endl;
	}
	else if (degreeProgram == 2) {
		cout << "SOFTWARE" << endl;
	}
}