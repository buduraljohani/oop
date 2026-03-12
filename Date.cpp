#include "Date.h"
#include <iostream>
using namespace std;
 
 
  ostream& operator<<(ostream& OUT, Date d){
       
       OUT << d.day << "/" << d.month << "/" << d.year << endl ;
       return OUT;
  }
       
  istream& operator>>(istream& IN , Date & d){
  int value;
        IN >> value;
        d.setDay(value);
        IN >> value;
        d.setMonth(value);
        IN >> value;
        d.setYear(value);
        return IN;
  }
  
  Date::~Date(){
     cout << "Date destructor runs\n";
  }
  Date::Date(int d,int m,int y){
      setYear(y); 
      // تكتب كذا لان فيه ست 
      setDay(d);
      setMonth(m);
      cout << "Date parametizer constructor runs\n";
  }
  void Date::setDay(int n){
      day = (n > 0 && n < 31)? n: 1;
      
  }
  int  Date::getDay()const{
      return day;
  }
  void  Date::setMonth(int n){
      month = (n > 0 && n < 13)? n: 1;
  }
  int  Date::getMonth()const{
      return month;
  }
  void  Date::setYear(int n){
      year = (n > 1999 && n < 2005)? n: 2000;
  }
  int  Date::getYear()const{
      return year;
  }