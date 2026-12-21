#include<iostream>
#include"Complex.h"
using namespace std;

Complex::Complex(double realPart,double imaginaryPart)
	:real(realPart),
	imaginary(imaginaryPart)
{}

Complex Complex::operator+(const Complex &operand2)const {
	return Complex(real + operand2.real, imaginary + operand2.imaginary);
}
Complex Complex::operator-(const Complex &operand2)const {
	return Complex(real - operand2.real, imaginary - operand2.imaginary);
}
Complex Complex::operator*(const Complex &operand2)const {
	return Complex(real*operand2.real-imaginary*operand2.imaginary, imaginary*operand2.real+real*operand2.imaginary);
}//a+bi * c+di = ac-bd + bc+ad i

bool Complex::operator==(const Complex &operand2)const {
	if (real == operand2.real&&imaginary == operand2.imaginary)
		return 1;
	else
		return 0;
}

bool Complex::operator!=(const Complex &operand2)const {
	if (real == operand2.real&&imaginary == operand2.imaginary)
		return 0;
	else
		return 1;
}


ostream &operator<<(ostream &output, const Complex &operand2) {
	output << '(' << operand2.real << ',' << operand2.imaginary << ')';
	return output;
}
istream &operator>>(istream &input, Complex &operand2) {
	input.ignore();
	input >> operand2.real;
	input.ignore();
	input >> operand2.imaginary;
	input.ignore();
	return input;
}



	
