#pragma once
//XXX XXX SEU
#include<iostream>
using namespace std;
class IntegerSet {
private:
	bool arr[101];
	bool validEntry(int k) {
		if (k >= 0 && k <= 100)
			return 1;
		else
			return 0;
	}
public:
	//Constructors
	//Default Constructor
	explicit IntegerSet(){
		for (int i = 0; i <= 100; i++) {
			arr[i] = 0;
		}
	}
	//initialize the object with array and size
	explicit IntegerSet(const int *p,const int num) {
		for (int i = 0; i <= 100; i++) {
			arr[i] = 0;
		}
		for (int i = 0; i < num; i++) {
			if (validEntry(*(p + i))) {
				arr[*(p + i)] = 1;
			}
			else{
				cout << "Invalid insert attempted!\n";
			}
				
		}
	}
	//input elements
	void inputSet() {
		int x;
		while (cout<<"Enter an element (-1 to end): "&&cin >> x && x != -1) {
			if (validEntry(x)) {
				arr[x] = 1;
			}
			else
				cout << "Invalid input attempted! Please enter again!\n";
		}
	}
	//output elements
	void printSet() {
		bool emptyOrNot=0;
		cout << '{' << ' ';
		for (int i = 0; i <= 100; i++) {
			if (arr[i]) {
				emptyOrNot = 1;
				cout << i << ' ';
			}
		}
		if (!emptyOrNot)
		{
			cout << "---" << ' ';
		}
		cout << '}'<<'\n';
		return;
	}
	//Union
	IntegerSet unionOfSets(const IntegerSet &b) {
		IntegerSet r;
		for (int i = 0; i <= 100; i++) {
			if (this->arr[i] == 1 || b.arr[i] == 1) {
				r.arr[i] = 1;
			}
			else
				r.arr[i] = 0;
		}
		return r;
	}
	//Intersection
	IntegerSet intersectionOfSets(const IntegerSet &b) {
		IntegerSet r;
		for (int i = 0; i <= 100; i++) {
			if (this->arr[i] == 1 && b.arr[i] == 1) {
				r.arr[i] = 1;
			}
			else
				r.arr[i] = 0;
		}
		return r;
	}
	//insert
	void insertElement(int k) {
		if (validEntry(k)) {
			arr[k] = 1;
		}
		else
			cout << "Error! Element must be 0~100!";
		return;
	}
	//delete
	void deleteElement(int k) {
		if (validEntry(k)) {
			if (arr[k] == 1)
				arr[k] = 0;
			else
				cout << k << " has already been in this set!";
		}
		else
			cout << "Error! Element must be 0~100!";
	}
	bool isEqualTo(const IntegerSet &x) {
		for (int i = 0; i <= 100; i++) {
			if (this->arr[i] != x.arr[i]) {
				return 0;
			}
		}
		return 1;
	}
};