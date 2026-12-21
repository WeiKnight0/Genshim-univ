//XXX XXX XXX SEU
#include<iostream>
#include<cmath>
#include"RationalNumber.h"

using namespace std;

//Constructor
RationalNumber::RationalNumber(int a, int b) {
	if (b == 0) {
		cout << "WARNING!\ndenominator cnnot be 0!!\nIt will be changed into 1!!\n";
		b = 1;
	}

	//change -
	if (b < 0) {
		b = -b;
		a = -a;
	}
	//assignment
		numerator = a ;
		denominator = b ;

	//reduction
	this->reduction();
}
	

//addition
RationalNumber RationalNumber::operator+(const RationalNumber&num) {
	int temp_denominator, temp_numerator;
	temp_denominator = denominator * num.denominator;
	temp_numerator = numerator * num.denominator + denominator * num.numerator;
	
	return RationalNumber(temp_numerator, temp_denominator);
}

//subtraction
RationalNumber RationalNumber::operator-(const RationalNumber&num) {
	int temp_denominator, temp_numerator;
	temp_denominator = denominator * num.denominator;
	temp_numerator = numerator * num.denominator - denominator * num.numerator;
	return RationalNumber(temp_numerator, temp_denominator);
}

//Multiplication
RationalNumber RationalNumber::operator*(const RationalNumber&num) {
	int temp_denominator, temp_numerator;
	temp_denominator = denominator * num.denominator;
	temp_numerator = numerator * num.numerator;
	return RationalNumber(temp_numerator, temp_denominator);
}

//Division
RationalNumber RationalNumber::operator/(RationalNumber&num) {
	int temp_denominator, temp_numerator;
	temp_denominator = denominator * num.numerator;
	temp_numerator = numerator * num.denominator;
	return RationalNumber(temp_numerator, temp_denominator);
}

//bigger than
bool RationalNumber::operator>(const RationalNumber&num)const {
	//common denominator
	int a = numerator * num.denominator;
	int b = denominator * num.numerator;
	if (a > b)
		return 1;
	else
		return 0;
}

//less than
bool RationalNumber::operator<(const RationalNumber&num) const {
	int a = numerator * num.denominator;
	int b = denominator * num.numerator;
	if (a < b)
		return 1;
	else
		return 0;
}

//bigger than or equal to
bool RationalNumber::operator>=(const RationalNumber&num) const {
	int a = numerator * num.denominator;
	int b = denominator * num.numerator;
	if (a >= b)
		return 1;
	else
		return 0;
}

//smaller than or equal to
bool RationalNumber::operator<=(const RationalNumber&num) const {
	int a = numerator * num.denominator;
	int b = denominator * num.numerator;
	if (a <= b)
		return 1;
	else
		return 0;
}

//equal to
bool RationalNumber::operator==(const RationalNumber&num) const {
	int a = numerator * num.denominator;
	int b = denominator * num.numerator;
	if (a == b)
		return 1;
	else
		return 0;
}

//not equal to
bool RationalNumber::operator!=(const RationalNumber&num) const {
	int a = numerator * num.denominator;
	int b = denominator * num.numerator;
	if (a != b)
		return 1;
	else
		return 0;
}

//display
void RationalNumber::printRational()const {
	cout << numerator;
	if (denominator != 1)
		cout << '/' << denominator;
}

//Reduction
void RationalNumber::reduction() {
	if (numerator == 0) {
		denominator = 1;
	}
	else {
		//gcd(a,b)
		int x, y;
		if (abs(numerator) >= denominator) {
			x = abs(numerator), y = denominator;
		}
		else
		{
			x = denominator, y = abs(numerator);
		}

		while (x%y != 0) {
			int r = x % y;
			x = y;
			y = r;
		}

		//assignment
		numerator = numerator / y;
		denominator = denominator / y;
	}
}