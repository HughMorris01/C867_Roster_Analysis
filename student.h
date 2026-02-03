#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
#include <string>
using namespace std;
#include "degree.h"

class Student {

	public:
		// Constructors
		Student();
		Student(string studentIdentification, string primaryName, string familyName, string studentEmail, 
				int yearsAlive, int days1, int days2, int days3, DegreeProgram degree);

		// Mutator functions
		void SetStudentId(string studentIdentification); 
		void SetFirstName(string primaryName);			 
		void SetLastName(string familyName);			 
		void SetEmailAddress(string studentEmail);		 
		void SetAge(int yearsAlive);					 
		void SetDaysToComplete(int days[3]);			 
		void SetDegreeProgram(DegreeProgram degree);	 

		// Accessor functions
		string GetStudentId() const;					
		string GetFirstName() const;					
		string GetLastName() const;						
		string GetEmailAddress() const;					
		int GetAge() const;								
		int* GetDaysToComplete();					
		DegreeProgram GetDegreeProgram() const;			

		// Print object's selected data members (email address not inlcuded)
		void PrintStudentInfo();

	private:
		string studentID;
		string firstName;
		string lastName;
		string emailAddress;
		int age;
		int daysToComplete[3];
		DegreeProgram degreeProgram;
	};

	#endif

