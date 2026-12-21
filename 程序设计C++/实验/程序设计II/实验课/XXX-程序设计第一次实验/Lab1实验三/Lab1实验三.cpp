//XXX XXX
#include"Lab1Ex3.h"
#include<iostream>
#include<string>
using namespace std;
void compare(HugeInteger a, HugeInteger b);
int main() {
	HugeInteger a(7654321);
	HugeInteger b("7891234");
	a.output(); 
	cout << " + ";
	b.output();
	cout << " = ";
	a.add(b).output();
	cout << endl;
	b.output();
	cout << " - ";
	cout << "5 = ";
	b.subtract(5).output();
	cout << endl;
	//比较是否相等
	compare(a, a);
	cout << endl;
	compare(a, b);
	cout << endl;
	if (b.isGreaterThan(a)) {
		b.output();
		cout << " is greater than ";
		a.output();
	}
	cout << endl;
	HugeInteger c(5);
	HugeInteger d("0");
	if (c.isLessThan(b)) {
		c.output();
		cout << " is less than ";
		b.output();
	}
	cout << endl;
	if (c.isLessThanOrEqualTo(c)) {
		c.output();
		cout << " is less than or equal to ";
		c.output();
	}
	cout << endl;
	if (d.isGreaterThanOrEqualTo(d)) {
		d.output();
		cout << " is greater than or equal to ";
		d.output();
	}
	cout << endl;
	return 0;
}
void compare(HugeInteger a, HugeInteger b) {
	if (a.isEqualTo(b)) {
		a.output();
		cout << " is equal to ";
		b.output();
	}
	if (a.isNotEqualTo(b)) {
		a.output();
		cout << " is not equal to ";
		b.output();
	}
}