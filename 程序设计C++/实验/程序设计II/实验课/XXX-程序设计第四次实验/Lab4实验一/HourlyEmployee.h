//XXX XXX
//Hourly Employee class derived from Employee.
#ifndef HOURLY_H
#define HOURLY_H

#include <string> // C++ standard string class
#include "Employee.h" // Employee class definition

class HourlyEmployee : public Employee
{
public:
	HourlyEmployee(const Date&, const std::string &, const std::string &,
		const std::string &, double = 0.0,double=0.0);
	virtual ~HourlyEmployee();// virtual destructor

	void setHourlySalary(double); // set hourly salary
	double getHourlySalary() const; // return hourly salary

	void setHours(double); // set hours Worked
	double getHours() const; // return hours Worked

	// keyword virtual signals intent to override
	virtual double earnings() const override; // calculate earnings
	virtual void print() const override; // print object
private:
	double hourlySalary; // salary per hour
	double hoursWorked;//Hours Worked
}; // end class HourlyEmployee

#endif // HOURLY_H


