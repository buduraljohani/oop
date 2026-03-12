#ifndef Per
#define Per
#include <iostream>
using namespace std;
 #include "Date.h"
class Person
{

  string FullName, SSN;
  Date birthDate;
public:
    Person ();
    Person (string, string);
  void setFullName (string);
  string getFullName ();
  void setSSN (string);
  string getSSN ();
  virtual void printInfo ();
  friend istream& operator>>(istream& IN, Person & d);
  friend ostream& operator<<(ostream& OUT, Person d );
  bool operator==(Person);
 

};
#endif
