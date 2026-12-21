/*
Ex2(p76--3.14)
问题描述：
创建一个名为Employee（雇员）的类，包括作为数据成员的三部分信息：名（类型：string）、姓（类型：string）、月薪（类型：int）。
这个类还必须包括一个初始化前述三个数据成员的构造函数。对每个数据成员都提供一个set和get函数。如果月薪是负数，那么设置为0。
编写一个演示Employee的测试程序，创建两个Employee对象，显示每个对象的年薪。然后，对每个Employee对象增薪10%，再显示他们的年薪。

输出样例：
Employee 1: Bob Jones; Yearly Salary: 34500
Employee 2: Susan Baker; Yearly Salary: 37800
Increasing employee salaries by 10%
Employee 1: Bob Jones; Yearly Salary: 37944
Employee 2: Susan Baker; Yearly Salary: 41580

提示：
1.在 Employee类中应声明三个数据成员。
2.构造函数需要包括三个形参，函数头如下：
Employee (string firstName, string lastName, int salary)
分别用三个参数初始化三个数据成员，注意月薪需要校验。
3.为每个数据成员分别声明set和get函数，方式如实验一。
4.主函数中创建Employee对象时，即调用Employee构造函数时，必须向它传递三个与构造函数声明的参数相匹配的实参。例如，创建employee1对象：
Employee employee1(“Bob”, “Jones”, 34500);
5.给每个雇员加薪需要调用get函数来获取当前工资，调用set函数来指定新的工资。*/
//XXX SEU
//#define _CRT_SECURE_NO_WARNINGS 1 //防止scanf函数报错
#include<string>
#include<iostream>
using namespace std;

class Employee {
public:
	explicit Employee(string firstName, string lastName, int salary) {
		_firstName = firstName;
		_lastName = lastName;
		if (salary >= 0) { _salary = salary; }
		else _salary = 0;
	}
	void setfirstName(string name) {
		_firstName = name;
	}
	void setlastName(string name) {
		_lastName = name;
	}
	int getsalary() {
		return _salary;
	}
	void setsalary(int sal) {
		_salary = sal;
	}
	string getfirstName() {
		return _firstName;
	}
	string getlastName() {
		return _lastName;
	}
	void displayMessage() {
		cout << _firstName << " " << _lastName << "; " << "Yearly Salary: " << _salary << endl;
	}
private:
	string _firstName;
	string _lastName;
	int _salary;
};


int main(){
	Employee employee1("Bob", "Jones", 34500);
	Employee employee2("Susan", "Backer", 37800);
	cout << "Employee 1: ";
	employee1.displayMessage();
	cout << "Employee 2: ";
	employee2.displayMessage();
	cout << "Increasing employee salaries by 10%\n";
	int a = 1.1*employee1.getsalary();
	int b = 1.1*employee2.getsalary();
	employee1.setsalary(a);
	employee2.setsalary(b);
	cout << "Employee 1: ";
	employee1.displayMessage();
	cout << "Employee 2: ";
	employee2.displayMessage();
	return 0;
}