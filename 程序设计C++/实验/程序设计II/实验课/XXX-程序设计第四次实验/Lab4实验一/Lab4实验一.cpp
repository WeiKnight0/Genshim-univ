//XXX XXX

//This File is Modified from existing files 此程序经由既有的文件改编而成

#include <iostream>
#include <iomanip>
#include <vector>
#include<Windows.h>
#include "Employee.h"
#include "SalariedEmployee.h" 
#include "CommissionEmployee.h"  
#include "BasePlusCommissionEmployee.h" 
#include"HourlyEmployee.h"
using namespace std;

void virtualViaReference( const Employee & ); // prototype
void printEarned(const Employee&);//print Earnings considering Date
int getLocalMonth();

int main()
{
   // set floating-point output formatting
   cout << fixed << setprecision( 2 );

   // create derived-class objects
      CommissionEmployee commissionEmployee( Date(9, 8, 1954),
      "Sue", "Jones", "333-33-3333", 10000, .06 );

   BasePlusCommissionEmployee basePlusCommissionEmployee( Date(3,2,1965),
      "Bob", "Lewis", "444-44-4444", 5000, .04, 300 );

     HourlyEmployee hourlyemployee(Date(4, 29, 1960),
	   "Karen", "Price", "222-22-2222", 16.75, 40.00);

   SalariedEmployee salariedEmployee(Date(6,15,1944),
      "John", "Smith", "111-11-1111", 800 );

   // create vector of three base-class pointers
   vector < Employee * > employees( 4 );

   // initialize vector with Employees
   employees[ 0 ] = &salariedEmployee;
   employees[ 1 ] = &hourlyemployee;
   employees[ 2 ] = &commissionEmployee;
   employees[ 3 ] = &basePlusCommissionEmployee;

   cout << "Employees processed polymorphically via dynamic binding:\n\n";

   for ( const Employee *employeePtr : employees )
      virtualViaReference( *employeePtr ); // note dereferencing
} // end main


// call Employee virtual functions print and earnings off a 
// base-class reference using dynamic binding
void virtualViaReference( const Employee &baseClassRef )
{
   baseClassRef.print();
   printEarned(baseClassRef);
} // end function virtualViaReference

void printEarned(const Employee & baseClassRef) {
	if (getLocalMonth() == baseClassRef.getBirthDayMonth()) {
		cout << "\nHAPPY BIRTHDAY!"
		<< "\nearned $" << baseClassRef.earnings() + 100 << "\n\n";
	}
	else {
		cout << "\nearned $" << baseClassRef.earnings()  << "\n\n";
	}
}

//get Month
int getLocalMonth()
{
	SYSTEMTIME systm;
	GetLocalTime(&systm);
	return systm.wMonth;
}

