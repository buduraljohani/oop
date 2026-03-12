#include "Student.h"
#include <iostream>
using namespace std;
#include "Person.h"
  
  
 Student::Student(){
        ++count;
        course_num = 0;
        max_num = 5;
        Course_codes = new string[max_num];
        cout << "Student default constructor runs"<< endl;
        //cout<<"con-count: "<<count<<endl;
    }
    
       istream& operator>>(istream& IN, Student& s) {
        IN >> s.std_ID;
        IN >> s.max_num;
        IN >> s.course_num;
        s.Course_codes = new string[s.getMax()];
        cout << "Enter course codes: " << endl;
        for (int i = 0; i < s.course_num; i++) {
            IN >> s.Course_codes[i];
        }
        IN >> s.birthDate;
        return IN;
    }
    
       ostream& operator<<(ostream& OUT, Student& s) {
        OUT << "Student ID: " << s.std_ID << endl;
        OUT << "Maximum number of courses: " << s.max_num << endl;
        OUT << "Number of courses: " << s.course_num << endl;
        OUT << "Course codes: " << endl;
        for (int i = 0; i < s.course_num; i++) {
            OUT << s.Course_codes[i] << endl;
        }
        OUT << "Date of birth: " << s.birthDate;
        return OUT;
    }
       

  
  Student::Student(string name , string ssn , Date BD, string studentId, int maximumnumberofcourse): Person (name ,ssn){ //
      ++count;
     
      std_ID = studentId;
      course_num = 0;
      setMax(maximumnumberofcourse);
      Course_codes = new string[getMax()];
      birthDate = BD;
      cout << "Student parametizer constructor runs"<<endl;
      //cout<<"con-count: "<<count<<endl;
  }
    
  Student::Student(Student& another){
      ++count;
      this->setFullName(another.getFullName());
      this->setSSN(another.getSSN());
      this->max_num = another.getMax();
      this->std_ID = another.std_ID;
      this->course_num = another.course_num;
      this->Course_codes = new string[getMax()];
      this->birthDate = another.birthDate;
      for(int i = 0; i < course_num; i++){
          this->Course_codes[i] = another.Course_codes[i];
      }
      cout << "Student copy constructor runs"<< endl;
      //cout<<"con-count: "<<count<<endl;
  }
       Student::~Student(){
      --count;
      cout << "Student destructor runs"<< endl ;
      //cout<<"dis-count: "<<count<<endl;
  }
      
      void Student::printInfo(){
      Person::printInfo();
      cout << "Student ID: " << std_ID << endl ; 
      cout << "Maximum number of courses: " << getMax() << endl;
      cout << "Number of courses: " << course_num << endl << "Course codes: " << endl;
      for(int i = 0; i < course_num; i++){
          cout << Course_codes[i] << endl ; 
      }
        cout << "Date of birth: " << birthDate.getDay() << "/" << birthDate.getMonth() <<"/"<< birthDate.getYear() << endl;
      }
      
      bool Student::findCourseCode(string x)const{
      for(int i = 0; i < course_num; i++){
          if(Course_codes[i] == x){
              return true; 
              break;
          }
      }
      return false;
  }
  
  void Student::addcourse(string newcoursecode){
        if(course_num < getMax()){
            Course_codes[course_num] = newcoursecode;
            course_num++;
        }
        else{
            cout << "Reach the limit "<<endl;
        }
    }
  void Student::setMax(int n){
      max_num = (n >= 2 && n <= 8)? n: 5;
  }
  int Student::getMax()const{
      return max_num;
  }
  
  void Student::copyStudentObject(Student another){
      this->setFullName(another.getFullName());
      this->setSSN(another.getSSN());
      max_num = another.getMax();
      std_ID = another.std_ID;
      course_num = another.course_num;
      delete [] Course_codes ;
      Course_codes = new string[getMax()];
      birthDate = another.birthDate;
      for(int i = 0; i < course_num; i++){
          Course_codes[i] = another.Course_codes[i];
      }
  }
  
   int Student::getcount(){
       return count;
      }
  void displayobjectinfo ( constStudent& std) { 
        //friend funcation
      cout<< "FullName:" <<std.getFullName()<<endl<<"SSN:"<<std.getSSN()<<endl;
      cout << "Student ID: " << std.std_ID << endl ; 
      cout << "Max number of courses: " << std.getMax() << endl;
      cout << "Number of courses: " << std.course_num << endl ;
      cout << "Course codes: " << endl;
      for(int i = 0; i < std.course_num; i++){
          cout << std.Course_codes[i] << endl ; 
      }
        cout << "Date of birth: " << std.birthDate.getDay() << "/" << std.birthDate.getMonth() << "/" << std.birthDate.getYear() << endl ;
      }