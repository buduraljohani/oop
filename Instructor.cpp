#include <iostream>
#include <string>
using namespace std;
#include"Person.h"
#include"Instructor.h"
  Instructor::Instructor(string name , string ssn, double s):Person(name , ssn) {
      setSalary(s);
      cout<<"Instructor constructor runs"<<endl;
  };
   void Instructor::setSalary(double s){
      if(s>0)
      salary=s;
   };
    double Instructor::getSalary(){
        return salary;
    };
    void Instructor::printInfo(){
        Person::printInfo();
        cout<<"Salary = "<<getSalary()<<endl;
    }
        
    
Instructor::~Instructor(){
    cout<<"Instructor destructor runs"<<endl;
};