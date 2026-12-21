//XXX XXX
#pragma once
#include<string>
#include<iostream>
using namespace std;

#ifndef HUGEINTEGER_H
#define HUGEINTEGER_H
class HugeInteger
{
public:
	HugeInteger(int x= 0) {
		for (int i = 0; i < 40; i++) {
			integer[i] = x % 10;
			x /= 10;
		}
	}; // conversion/default constructor
	HugeInteger(const char *y) {
		const char *p = y + strlen(y) - 1;
		for (int i = 0; i < 40; i++) {
			if (p - y >= 0) {
				integer[i] = (int)(*p - '0');
				p--;
			}
			else
				integer[i] = 0;
		}
	}; // conversion constructor
	// addition operator; HugeInteger + HugeInteger
	HugeInteger add(const HugeInteger &a) {
		HugeInteger ret;
		int z=0;
		int j=0;//½øÎ»
		for (int i = 0; i < 40; i++) {
			z = this->integer[i] + a.integer[i]+j;
			j = z / 10;
			ret.integer[i] = z % 10;
		}
		return ret;
	};
	// addition operator; HugeInteger + int
	HugeInteger add(int x) {
		HugeInteger y(x);
		return this->add(y);
	};
	// addition operator;
	// HugeInteger + string that represents large integer value
	HugeInteger add(const char *x) {
		HugeInteger y(x);
		return this->add(y);
	};
	// subtraction operator; HugeInteger - HugeInteger
	HugeInteger subtract(const HugeInteger &a) {
		HugeInteger ret;
		int z = 0;
		int j = 0;//½èÎ»
		for (int i = 0; i < 40; i++) {
			z = this->integer[i] - a.integer[i] -j;
			if (z < 0) {
				j = 1;
				z += 10;
			}
			else {
				j = 0;
			}
			ret.integer[i] = z ;
		}
		return ret;
	};
	// subtraction operator; HugeInteger - int
	HugeInteger subtract(int x) {
		HugeInteger y(x);
		return this->subtract(y);
	};
	// subtraction operator;
	// HugeInteger - string that represents large integer value
	HugeInteger subtract(const char *x) {
		HugeInteger y(x);
		return this->subtract(y);
	};
	bool isEqualTo(HugeInteger &x) {
		for (int i = 39; i >= 0; i--) {
			if (this->integer[i] != x.integer[i]) {
				return false;
			}
		}
		return true;
	}; // is equal to
	bool isNotEqualTo(HugeInteger &x) {
		for (int i = 39; i >= 0; i--) {
			if (this->integer[i] != x.integer[i]) {
				return true;
			}
		}
		return false;
	}; // not equal to
	bool isGreaterThan(HugeInteger &x) {
		for (int i = 39; i >= 0; i--) {
			if (this->integer[i] > x.integer[i]) {
				return 1;
			}
			else if (this->integer[i] < x.integer[i]) {
				return 0;
			}
			else continue;
		}
	}; // greater than
	bool isLessThan(HugeInteger &x) {
		for (int i = 39; i >= 0; i--) {
			if (this->integer[i] < x.integer[i]) {
				return 1;
			}
			else if (this->integer[i] > x.integer[i]) {
				return 0;
			}
			else continue;
		}
	}; // less than
	bool isGreaterThanOrEqualTo(HugeInteger &x) {
		for (int i = 39; i >= 0; i--) {
			if (this->integer[i] > x.integer[i]) {
				return 1;
			}
			else if (this->integer[i] < x.integer[i]) {
				return 0;
			}
			else continue;
		}
		return 1;
	}; // greater than
	// or equal to
	bool isLessThanOrEqualTo(HugeInteger &x) {
		for (int i = 39; i >= 0; i--) {
			if (this->integer[i] > x.integer[i]) {
				return 0;
			}
			else if (this->integer[i] < x.integer[i]) {
				return 1;
			}
			else continue;
		}
		return 1;
	}; // less than or equal
	bool isZero() {
		for (int i = 39; i >= 0; i--) {
			if (integer[i] != 0)
				return 0;
		}
		return 1;
	}; // is zero
	void input(const char *y) {
		const char *p = y + strlen(y) - 1;
		for (int i = 0; i < 40; i++) {
			if (p - y >= 0) {
				integer[i] = (int)(*p - '0');
				p--;
			}
			else
				integer[i] = 0;
		}
	}; // input
	void output() {
		bool control = 0;
		for (int i = 39; i >= 0; i--) {
			if (integer[i] == 0&&control==0) {
				continue;
			}
			else {
				control = 1;
				cout << integer[i];
			}
		}
		if (!control) {
			cout << "0";
		}
	}; // output
private:
	int integer[40]; // 40 element array
}; // end class HugeInteger
#endif