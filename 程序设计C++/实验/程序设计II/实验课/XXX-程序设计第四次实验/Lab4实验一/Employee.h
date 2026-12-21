// XXX XXX
//This File is Modified from existing files 此程序经由既有的文件改编而成
// Employee abstract base class.


#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include <string> // C++ standard string class
#include"Date.h" //Date

class Employee 
{
public:
   Employee( const std::string &, const std::string &, 
      const std::string & ,const Date& );
   virtual ~Employee() { } // virtual destructor

   void setFirstName( const std::string & ); // set first name
   std::string getFirstName() const; // return first name

   void setLastName( const std::string & ); // set last name
   std::string getLastName() const; // return last name

   void setSocialSecurityNumber( const std::string & ); // set SSN
   std::string getSocialSecurityNumber() const; // return SSN

   //get Birthday Month
   int getBirthDayMonth() const;

   // pure virtual function makes Employee abstract base class
   virtual double earnings() const = 0; // pure virtual
   virtual void print() const; // virtual
private:
   std::string firstName;
   std::string lastName;
   std::string socialSecurityNumber;
   const Date birthDay;
}; // end class Employee

#endif // EMPLOYEE_H


