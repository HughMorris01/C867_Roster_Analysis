#include <iostream>
#include <string>
using namespace std;
#include "student.h"
#include "roster.h"
#include "degree.h"

// Default Constructor
Roster::Roster() {
	objectCounter = 0;
	for (int i = 0; i < 5; i++) {
		classRosterArray[i] = new Student();
	}
	
	return;
}

// Destructor
Roster::~Roster() {
	cout << "\nDestructing Roster Object." << endl;
	for (int i = 0; i < objectCounter; i++) {
		delete classRosterArray[i];
	}
	
	return;
}

// Parse the student data table input
void Roster::Parse(string rawClassData[5]) {
	 for(int i = 0; i < 5; i++) {
		string searchString = rawClassData[i];
		int commaCounter = 0;
		int positionBegin = 0;
		int positionEnd = 0;
		string years = "";
		int age = 0;
		string days1, days2, days3;
		objectCounter += 1;

		for (unsigned int j = 0; j < searchString.length(); j++) {
			if ((searchString.at(j) == ',') && (commaCounter == 0)) {
				commaCounter += 1;
				positionEnd = j;
				classRosterArray[i]->SetStudentId(searchString.substr(positionBegin, (positionEnd - positionBegin)));
				positionBegin = j + 1;
				continue;
			}
			if ((searchString.at(j) == ',') && (commaCounter == 1)) {
				commaCounter += 1;
				positionEnd = j;
				classRosterArray[i]->SetFirstName(searchString.substr(positionBegin, (positionEnd - positionBegin)));
				positionBegin = j + 1;
				continue;
			}
			if ((searchString.at(j) == ',') && (commaCounter == 2)) {
				commaCounter += 1;
				positionEnd = j;
				classRosterArray[i]->SetLastName(searchString.substr(positionBegin, (positionEnd - positionBegin)));
				positionBegin = j + 1;
				continue;
			}
			if ((searchString.at(j) == ',') && (commaCounter == 3)) {
				commaCounter += 1;
				positionEnd = j;
				classRosterArray[i]->SetEmailAddress(searchString.substr(positionBegin, (positionEnd - positionBegin)));
				positionBegin = j + 1;
				continue;
			}
			if ((searchString.at(j) == ',') && (commaCounter == 4)) {
				commaCounter += 1;
				positionEnd = j;
				years = searchString.substr(positionBegin, (positionEnd - positionBegin));
				age = stoi(years);
				classRosterArray[i]->SetAge(age);
				positionBegin = j + 1;
				continue;
			}
			if ((searchString.at(j) == ',') && (commaCounter == 5)) {
				commaCounter += 1;
				positionEnd = j;

				days1 = searchString.substr(positionBegin, (positionEnd - positionBegin));
				positionBegin = j + 1;

				if (searchString.at(j + 2) == ',') {
					commaCounter += 1;
					positionEnd = j + 2;
					days2 = searchString.substr(positionBegin, (positionEnd - positionBegin));
					positionBegin = positionBegin + 2;
				}
				else {
					commaCounter += 1;
					positionEnd = j + 3;
					days2 = searchString.substr(positionBegin, (positionEnd - positionBegin));
					positionBegin = positionBegin + 3;
				}

				if (searchString.at(positionEnd + 2) == ',') {
					commaCounter += 1;
					positionEnd = positionEnd + 2;
					days3 = searchString.substr(positionBegin, (positionEnd - positionBegin));
					positionBegin = positionBegin + 2;
				}
				else {
					commaCounter += 1;
					positionEnd = positionEnd + 3;
					days3 = searchString.substr(positionBegin, (positionEnd - positionBegin));
					positionBegin = positionBegin + 3;
				}

				int daysArray[3] = { stoi(days1), stoi(days2), stoi(days3) };

				classRosterArray[i]->SetDaysToComplete(daysArray);
				continue;

			}
			if (commaCounter == 8) {
				string degreeEntry = "";
				positionEnd = searchString.length();
				degreeEntry = searchString.substr(positionBegin, (positionEnd - positionBegin));
				if (degreeEntry == "SECURITY") {
					classRosterArray[i]->SetDegreeProgram(SECURITY);
				}
				else if (degreeEntry == "NETWORK") {
					classRosterArray[i]->SetDegreeProgram(NETWORK);
				}
				else if (degreeEntry == "SOFTWARE") {
					classRosterArray[i]->SetDegreeProgram(SOFTWARE);
				}
			}
		}
	}

	return;
}

// Create a Student object given input arguments and add a pointer to classRosterArray
void Roster::Add(string studentID, string firstName, string lastName, string emailAddress, int age, int daysInCourse1, int daysInCourse2, int daysInCourse3, DegreeProgram degreeprogram) {
	classRosterArray[objectCounter] = new Student(studentID, firstName, lastName, emailAddress, age, daysInCourse1, daysInCourse2, daysInCourse3, degreeprogram);

	objectCounter += 1;

	return;
}

// Remove student object from the roster array 
void Roster::Remove(string studentID) {
	bool studentFound = false;
	for (int i = 0; i < objectCounter; i++) {
		if (classRosterArray[i]->GetStudentId() == studentID) {
			studentFound = true;
			delete classRosterArray[i];
			for (i; i < objectCounter; i++) {
				classRosterArray[i] = classRosterArray[i + 1];
			}
			objectCounter -= 1;
			cout << "\nStudentID: " << studentID << " has been removed from the class roster." << endl;
			break;
		}
	}
	if (studentFound == false) {
		cout << "\nError: StudentID: " << studentID << " Not Found." << endl;
	}

	return;
}

// Print select data members (email addresses excluded) from all Student objects pointed to in classRosterArray
void Roster::PrintAll() {
	cout << "\n";

	for (int i = 0; i < objectCounter; i++) {
		classRosterArray[i]->PrintStudentInfo();
	}

	return;
}

// Prints student's average number of days in 3 courses by passing studentID
void Roster::PrintAverageDaysInCourse(string studentIdentification) {
	int counter = 0;
	for (int i = 0; i < objectCounter; i++) {
		double daysSum = 0.0;
		double daysAverage = 0.0;
		if (classRosterArray[i]->GetStudentId() == studentIdentification) {
			for (int j = 0; j < 3; j++) {
				daysSum += classRosterArray[i]->GetDaysToComplete()[j];
			}
			daysAverage = daysSum / 3.0;
			cout << classRosterArray[i]->GetFirstName() << " " << classRosterArray[i]->GetLastName() <<"'s Avergage Days in Course is: " << daysAverage << endl;
			counter += 1;
			break;
		}
	}
	if (counter == 0) {
		cout << "\nInvalid Student ID." << endl;
	}

	return;
}

// Print invalid emails already entered in Student objects pointed to in classRosterArray
void Roster::PrintInvalidEmails() {
	cout << "\n";

	for (int i = 0; i < objectCounter; i++) {
		string searchString = classRosterArray[i]->GetEmailAddress();
		int atCounter = 0;
		int periodCounter = 0;
		bool alreadyInvalid = false;

		for (unsigned int j = 0; j < searchString.length(); j++) {
			if (searchString[j] == '@') {
				atCounter += 1;
			}
			if (searchString[j] == '.') {
				periodCounter += 1;
			}
			if (searchString[j] == ' ') {
				cout << "Invalid Email: " << searchString << endl;
				alreadyInvalid = true;
				break;
			}
		}	
		if (((atCounter != 1) || (periodCounter == 0)) && (alreadyInvalid == false)) {
			cout << "Invalid Email: " << searchString << endl;
		}
	}
	
	return;
}

// Prints out select Student object information for a specified DegreeProgram 
void Roster::PrintByDegreeProgram(DegreeProgram degree) {
	int counter = 0;
	string degreeString[] = {"SECURITY", "NETWORK", "SOFTWARE"};
	cout << "\n";

	cout << "Students enrolled in " << degreeString[degree] << ":" << endl;
	for (int i = 0; i < objectCounter; i++) {
		if (classRosterArray[i]->GetDegreeProgram() == degree) {
			classRosterArray[i]->PrintStudentInfo();
			counter += 1;
		}
	}
	if (counter == 0) {
		cout << "No Students Enrolled in " << degreeString[degree] << "." << endl;
	}

	return;
}

// Accessor for the data member that tracks total elements in classRosterArray
int Roster::GetObjectCounter() {

	return objectCounter;
}

// Populates the array data member with the studentID's
void Roster::SetStudentIdArray() {
	for (int i = 0; i < objectCounter; i++) {
		studentIdArray[i] = classRosterArray[i]->GetStudentId();
	}

	return;
}

// Accessor for looping through studentID's in main()
string* Roster::GetStudentIdArray() {
	
	return studentIdArray;
}