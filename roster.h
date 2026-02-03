#ifndef ROSTER_H
#define ROSTER_H

#include <iostream>
#include <string>
using namespace std;
#include "student.h"

class Roster {

	public:
		Roster(); // Default constructor
	    ~Roster(); // Destructor

		void Parse(string rawClassData[5]); // Input preformatted string data for exactly 5 students and convert to 5 Student objects
		void Add(string studentID, string firstName, string lastName, string emailAddress, int age, int daysInCourse1, int daysInCourse2, int daysInCourse3, DegreeProgram degreeprogram); // Create a Student object given input arguments and add a pointer to classRosterArray
		void Remove(string studentID); // Delete Student object and shift classRosterArray
		void PrintAll(); // Print select data members for all Student objects pointed to in classRosterArray
		void PrintAverageDaysInCourse(string studentIdentification); // Print the average days in course for a specified studentID
		void PrintInvalidEmails(); // Analyze the email addresses as entered and print invalid ones
		void PrintByDegreeProgram(DegreeProgram degree); // Prints out select Student object information for a specified DegreeProgram 

		void SetStudentIdArray(); // Populate an array of studentID's
		
		int GetObjectCounter(); // Accessor for total sum of students in current Roster object
		string* GetStudentIdArray(); // Accessor for looping through studentID's in main()

	private:
		Student* classRosterArray[100]; // Array of Student object pointers
		int objectCounter; // Tracks the number of elements in classRosterArray
		string studentIdArray[100]; // StudentID array 
};

#endif