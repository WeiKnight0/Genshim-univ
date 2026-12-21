//XXXXXX
#include<iostream>
using namespace std;
class Complex {
private:
	double realPart;
	double imaginaryPart;
public:
	explicit Complex(int a=0, int b=0) {
		realPart = a;
		imaginaryPart = b;
	}
	Complex add(const Complex &m) {
		Complex ret = m;//Copy annother one
		ret.realPart += this->realPart;
		ret.imaginaryPart += this->imaginaryPart;
		return ret;
	}
	Complex minus(const Complex &m) {
		Complex ret = *this;//Copy annother one
		ret.realPart -= m.realPart;
		ret.imaginaryPart -= m.imaginaryPart;
		return ret;
	}
	void showComplex() {
		cout << '<' << realPart << ',' << imaginaryPart << '>';
	}

};
int main() {
	Complex z1(1, 7);
	Complex z2(9, 2);
	Complex z3 = z1.add(z2);
	z1.showComplex();
	cout << " + ";
	z2.showComplex();
	cout << " = ";
	z3.showComplex();
	cout << '\n';
	Complex z4(10, 1);
	Complex z5(11, 5);
	Complex z6 = z4.minus(z5);
	z4.showComplex();
	cout << " - ";
	z5.showComplex();
	cout << " = ";
	z6.showComplex();
	return 0;
}