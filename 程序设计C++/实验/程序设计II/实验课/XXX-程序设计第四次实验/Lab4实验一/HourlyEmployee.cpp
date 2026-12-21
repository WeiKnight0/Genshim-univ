// XXX XXX

#include <iostream>
#include <stdexcept>
#include "HourlyEmployee.h" // HourlyEmployee class definition
using namespace std;

// constructor 
HourlyEmployee::HourlyEmployee(const Date&_date, const string &first,
	const string &last, const string &ssn, double salary,double hours)
	: Employee(first, last, ssn, _date)
{
	setHourlySalary(salary);
	setHours(hours);
} // end HourlyEmployee constructor

// set salary
void HourlyEmployee::setHourlySalary(double salary)
{
	if (salary >= 0.0)
		hourlySalary = salary;
	else
		throw invalid_argument("Hourly salary must be >= 0.0");
} // end function setHourlySalary

// return salary
double HourlyEmployee::getHourlySalary() const
{
	return hourlySalary;
} // end function getHourlySalary

//hours worked
void HourlyEmployee::setHours(double h)
{
	hoursWorked = h;
}

double HourlyEmployee::getHours() const
{
	return hoursWorked;
}


// calculate earnings; 
// override pure virtual function earnings in Employee
double HourlyEmployee::earnings() const
{
	return getHourlySalary()*getHours();
} // end function earnings

// print HourlyEmployee's information 
void HourlyEmployee::print() const
{
	cout << "hourly employee: ";
	Employee::print(); // reuse abstract base-class print function
	cout << "\nHourly wage: " << getHourlySalary()
		<<"\nhours worked: "<<getHours();
} // end function print

HourlyEmployee::~HourlyEmployee(){
	cout << "deleting object of class HourlyEmployee\n";
}


