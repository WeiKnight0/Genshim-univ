#pragma once
#include <iostream>
#include <cstring>
#include <cassert>
using namespace std;
#ifndef STRING_H
#define STRING_H


class String
{
	friend ostream &operator<<(ostream &output, const String &s);
public:
	String(const char * const = ""); // conversion constructor
	String(const String &); // copy constructor
	~String(); // destructor
	const String &operator=(const String &);
	String operator+(const String &);
private:
	char *sPtr; // pointer to start of string
	int length; // string length
}; // end class String
#endif
