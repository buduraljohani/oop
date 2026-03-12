#ifndef INS
#define INS
#include"Person.h"
#include<string>
class Instructor : virtual public Person{
    private:
    double salary;
    public:
    Instructor(string name , string ssn, double s ); 
    void setSalary(double S);
    double getSalary();
    void printInfo();
    ~Instructor();
};
#endif