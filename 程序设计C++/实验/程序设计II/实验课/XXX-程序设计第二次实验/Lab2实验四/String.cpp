//XXX XXX XXX SEU
#include"String.h"
#include<iostream>
using namespace std;

//conversion constructor
String::String(const char * const str)
{
	int l=0;
	for (; *(str + l) != '\0'; l++) {
		;
	}
	length = l;
	sPtr = new char[length+1];
	for (int i=0; *(str + i) != '\0'; i++) {
		*(sPtr+i)=*(str+i);
	}
	*(sPtr + l) = '\0';
}

//copy constructor
String::String(const String &str) {
	length = str.length;
	sPtr = new char[length + 1];
	for (int i = 0; *(str.sPtr + i) != '\0'; i++) {
		*(sPtr + i) = *(str.sPtr + i);
	}
	*(sPtr + length) = '\0';
}

//destructor
String::~String() {
	delete[] sPtr;
	//length will be autimatically destroyed
}

//equal to
const String &String::operator=(const String &str) {
	delete[] this->sPtr;
	this->sPtr = new char[str.length+1];
	this->length = str.length;
	for (int i = 0; *(str.sPtr + i) != '\0'; i++) {
		*(this->sPtr + i) = *(str.sPtr + i);
	}
	*(sPtr + length) = '\0';
	return *this;
}

//addition
String String::operator+(const String &str) {
	String ret;
	char* temp = new char[this->length + str.length + 1];
	for (int i = 0; i < this->length; i++) {
		*(temp + i) = *(sPtr + i);
	}
	for (int i = this->length, j=0; j<str.length; i++,j++) {
		*(temp + i) = *(str.sPtr + j);
	}
	*(temp + this->length + str.length) = '\0';
	ret.length = this->length + str.length;
	ret.sPtr = temp;
	return ret;
}

//output
ostream &operator<<(ostream &output, const String &s) {
	for (int i = 0; i < s.length; i++) {
		output << *(s.sPtr + i);
	}
	return output;
}