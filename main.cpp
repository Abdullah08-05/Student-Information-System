#include "student.h"
int main() {

	cout << "                           Student Information System                " << endl;
	cout << "------------------------------------------------------------------------------" << endl;

	//1st object 
	//for default constructor
	student s1;
	s1.setname("Abdullah");
	s1.setRollNo("L1F24BSDS0063");
	s1.setage(20);
	s1.setCGPA(3.2);
	s1.displayDetails();

	//for parameterconstructor
	//second obejct
	student s2("Saif Ullah", "L1F24BSDS0067", 20, 3.23);
	s2.displayDetails();

	//third object
	student s3("Abdul Muiz", "L1F24BSDS0071", 20, 2.85);
	s3.displayDetails();



	return 0;
}