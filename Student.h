#ifndef STD
#define STD
#include <iostream>
using namespace std;
#include"Date.h"
#include"Person.h"

class Student : virtual public Person { 
  string std_ID,*Course_codes;
  int max_num , course_num;
  Date birthDate;
  static int count; 
  public:
  friend istream& operator>>(istream& IN, Student & d);
  friend ostream& operator<<(ostream& OUT, Student d );

  static int getcount();
  friend void displayobjectinfo (Student&);
  Student();
  ~Student();
  Student(const Student&);
  Student(string name , string ssn , Date BD, string studentId, int maximumnumberofcourse);
  void displayInfo();
  bool findCourseCode(string x)const;
  void addcourse(string newcoursecode);
  void setMax(int);
  int getMax()const;
  void copyStudentObject(Student another);
  
};

#endif