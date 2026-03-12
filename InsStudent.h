#ifndef INSST
#define INSST
#include"Student.h"
#include"Instructor.h"
#include<string>

class InsStudent : virtual public Student ,virtual public Instructor{
    public:
    InsStudent(string name , string ssn , Date BD, string studentId, int maximumnumberofcourse, double s);
    void printInfo();
    ~InsStudent();
};


#endif 