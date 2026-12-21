//XXX XXX XXX SEU
#include<iostream>
using namespace std;

template<class T>
bool isEqualto(T a, T b) {
	if (a == b)
		return 1;
	else
		return 0;
}

class Complex {
public:
	double m, n;
	Complex(double x, double y)
		:m(x), n(y) {}

};

int main() {
	Complex c1(3, 4.5);
	Complex c2(3, 4.5);
	cout << "没有重载==的Complex类比较: " << isEqualto(c1, c2);
	//结果出错！不可编译
}