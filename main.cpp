#include<iostream>
#include<string>
using namespace std;
#include "degree.h"
#include "roster.h"
#include "student.h"

void PrintMyInfo() {
	cout << "Gregory Farrell" << endl;
	cout << "WGU Student ID: #001429654" << endl;
	cout << "Scripting and Programming - Applications - C867" << endl;
	cout << "Programming Language: C++" << endl;

	return;
}

string studentData[] =
{
	"A1,John,Smith,John1989@gm ail.com,20,30,35,40,SECURITY",
	"A2,Suzan,Erickson,Erickson_1990@gmailcom,19,50,30,40,NETWORK",
	"A3,Jack,Napoli,The_lawyer99yahoo.com,19,20,40,33,SOFTWARE",
	"A4,Erin,Black,Erin.black@comcast.net,22,50,58,40,SECURITY",
	"A5,Gregory,Farrell,gfarre3@wgu.edu,38,14,22,65,SOFTWARE"
};

int main() {

	PrintMyInfo();

	Roster* classRoster = new Roster;

	classRoster->Parse(studentData);

	classRoster->PrintAll();

	classRoster->PrintInvalidEmails();

	int indexMax = classRoster->GetObjectCounter(); // Create loop variable for number of interations
	classRoster->SetStudentIdArray(); // Populate studentID array data member with list of ID's
	cout << "\n";
	for (int i = 0; i < indexMax; i++) {
		string sampleID = classRoster->GetStudentIdArray()[i];
		classRoster->PrintAverageDaysInCourse(sampleID);
	} 

	classRoster->PrintByDegreeProgram(SOFTWARE);

	classRoster->Remove("A3");

	classRoster->PrintAll();

	classRoster->Remove("A3");

	delete classRoster;

	return 0;
}