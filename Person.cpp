#include <iostream>
using namespace std;
#include"Person.h"

Person::Person(){
    FullName = "None";
    SSN = "None";
}

ostream& operator<<(ostream& OUT, Person d){
       
       OUT << d.getFullName() << endl <<  d.getSSN() << endl ;
       return OUT;
  }
       
  istream& operator>>(istream& IN , Person & d){
        string value;
        IN >> value;
        d.setFullName(value);
        IN >> value;
        d.setSSN(value);
       
        return IN;
  }
  
  bool Person::operator==(Person d){
        if(this->birthDate.getYear() == d.birthDate.getYear() && this->birthDate.getMonth() == d.birthDate.getMonth() && this->birthDate.getDay() == d.birthDate.getDay())
        return true;
        else
        return false;
    }
  
Person::Person(string name , string ssn){
      setFullName(name);
      setSSN(ssn);
};
void Person::setFullName(string name){
    FullName = name;
}
string Person::getFullName(){
    return FullName;
}
void Person::setSSN(string ssn){
    SSN = ssn;
}
string Person::getSSN(){
    return SSN;
}
void Person::printInfo(){
    cout<<"Full Name:"<<getFullName()<<endl<<"SSN:"<<getSSN()<<endl;
}
