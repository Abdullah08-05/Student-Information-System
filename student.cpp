#include "student.h"

// this is a default "Constructor"
student::student() {
	name = "unknown";
	rollNo = "abhi ni pta";
	age = 0;
	CGPA = 0.0;
}
//this is a parameterized constructor
student::student(string n, string r, int a, float C) {
	name = n;
	rollNo = r;
	age = a;
	CGPA = C;
}
//lets make destructor
student::~student() {
	cout << "destructor to destroy details of stundent name '" << name << "'" << endl;
}
//set name age roll No and CGPA
void student::setname(string n) {
	name = n;
}
void student::setRollNo(string r) {
	rollNo = r;
}
void student::setage(int a) {
	age = a;
}
void student::setCGPA(float C) {
	CGPA = C;
}
//NOW LETS get the name roll no age and CGPA through getter
string student::getname()
{
	return name;

}
string student::getRollNo() {
	return rollNo;
}
int student::getage() {
	return age;
}
float student::getCGPA() {
	return CGPA;
}
//grade function
char student::calculategrade() {
	//validity check
	if (CGPA < 0 || CGPA>4) {
		cout << "Inavlid entry of CGPA PLZ RE-Enter of CGPA" << endl;
		return 'X';

	}
	//abstruction
	//now gpa calculate
	if (CGPA >= 3.80)
		return 'A';
	else if (CGPA >= 3)
		return 'B';
	else if (CGPA >= 2)
		return'C';
	else if (CGPA >= 1)
		return'D';
	else if (CGPA < 1)
		return'E';
	else
		return 'F';
}
//display functiom
void student::displayDetails() {
	cout << "Name of student is: '" << name << "'" << endl;
	cout << "Roll no. of student is '" << rollNo << "'" << endl;
	cout << "Age of student is '" << age << "'" << endl;
	cout << "CGPA of student is '" << CGPA << "'" << endl;
	cout << "Grade of student is '" << calculategrade() << "'" << endl;
	cout << "----------------------------" << endl;
}

