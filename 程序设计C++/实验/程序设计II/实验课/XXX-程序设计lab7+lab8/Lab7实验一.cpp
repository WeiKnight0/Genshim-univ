//XXX XXX XXX SEU
#include<iostream>
#include<string>
#include<array>
using namespace std;

template<int numberOfElements, typename elementType>
class Array {
	elementType *p;
public:
	Array() { p = new elementType[numberOfElements]; }//create an array

	elementType& operator[](int i) {
		return p[i];
	}
	~Array() { delete[] p; }//destructor
	void print() {
		for (int i = 0; i < numberOfElements; i++) {
			cout << p[i] << ' ';
		}
	}
};

int main() {
	cout << "输入5个整数值：\n";
	Array<5, int>intArray;
	for (int i = 0; i < 5; i++) {
		cin >> intArray[i];
	}
	cout << "则intArray中的值为：\n";
	intArray.print();
	cout << "\n输入7个单字字符串值:\n";
	Array<7, string>stringArray;

	for (int i = 0; i < 7; i++) {
		string temp;
		cin >> temp;
		stringArray[i] = temp;
	}
	cout << "则stringArray中的值为：\n";
	stringArray.print();
	return 0;
}