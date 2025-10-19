#include <iostream>
#include <string>
using namespace std;
// class for student CGPA system
class student {
	//ecncapsulation
private:
	string name;
	string rollNo;
	int age;
	float CGPA;
public:
	// first default constructor
	student();
	//secnd parameterized constructor
	student(string n, string r, int a, float C);
	//destructor
	~student();

	//setter functions
	//name

	void setname(string n);
	//roll no
	void setRollNo(string r);
	//age
	void setage(int a);
	//CGPA
	void setCGPA(float C);

	//now getters
	//name
	string getname();
	//rollNo
	string getRollNo();
	//age
	int getage();
	//CGPA
	float getCGPA();

	//now calculate grade
	char calculategrade();

	//display function
	void displayDetails();

};