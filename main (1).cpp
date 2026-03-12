#include <iostream>
using namespace std;
#include"Student.h"
#include"Instructor.h"
#include"InsStudent.h"
#include"Person.h"


int Student::count=0;
int main() {
//InsStudent insS("Noora" , "123465890" , Date(2,5,2020) , "441203201" , 5 , 4000.0);
//insS.printInfo();
	Student std1( "Reem", "1122234013", Date(24,6,2007), "441203201", 5);
	std1.addcourse("CS182");
	std1.addcourse("IT121");
	std1.addcourse("COE122");
	std1.displayInfo();
	Student std2;
	std2.copyStudentObject(std1);
	cout<<"-----------------------------------"<<endl;
	Person std3("Deem", "098765432");
	std3.printInfo();
	cout<<"-----------------------------------"<<endl;
	InsStudent std4 ("budur", "123465890", Date(1,1,1111), "431203302", 5, 6000.0);
	std4.printInfo();
	cout<<"-----------------------------------"<<endl;
	Instructor std5("Noora",  "053333333", 5500.0);
	std5.printInfo();
	cout<<"-----------------------------------"<<endl;
	Person * personPtr = new Person("Aseel", "112748594");

	personPtr->printInfo();
	personPtr = &std1;

	personPtr->printInfo();
	personPtr = &std4;

	personPtr->printInfo();
	personPtr = &std5;
	cout<<"-----------------------------------"<<endl;
//Student std6("lana" , "1023984463" , Date(2,9,2001), "421203743" ,4 )
	Student * StudentPtr = dynamic_cast<Student*> (personPtr);
	if(StudentPtr)
		StudentPtr->printInfo();
	else
		cout<<"Can't cast from from Person to Student"<<endl;

	Instructor * instructorPtr = dynamic_cast<Instructor*> (personPtr);
	if(instructorPtr)
		instructorPtr->printInfo();
	else
		cout<<"Can't cast from from Person to Instructor"<<endl;

	return 0;
}