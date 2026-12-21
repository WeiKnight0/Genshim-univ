//XXX XXX XXX SEU
#include<iostream>
using namespace std;

template<class T>
bool isEqualto(T a,T b) {
	if (a == b)
		return 1;
	else
		return 0;
}

int main() {
	//对多种内置数据类型使用
	int a = 1, b = 2;
	double c = 3.0, d = 3.0;
	float e = 4.5, f = 4.6;
	bool g = 1, h = -9;
	char i = 'a', j = 'A';

	cout << "int: " << isEqualto(a, b) << endl;
	cout << "double: " << isEqualto(c, d) << endl;
	cout << "float: " << isEqualto(e, f) << endl;
	cout << "bool: " << isEqualto(g, h) << endl;
	cout << "char: " << isEqualto(i, j) << endl;


}