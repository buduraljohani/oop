#ifndef DATE
#define DATE

class Date{
  int day, month, year;
  public:
  Date(int=1,int=1,int=2000); 
  // تعتبر ديفولت كونستركتر و براميترايز ايضا
  friend istream& operator>>(istream& IN, Date & d);
  friend ostream& operator<<(ostream& OUT, Date d );

  
  void setDay(int);
  int getDay()const;
  void setMonth(int);
  int getMonth()const;
  void setYear(int);
  int getYear()const;
  ~Date();
};

#endif