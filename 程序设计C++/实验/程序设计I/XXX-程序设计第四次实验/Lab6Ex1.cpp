//XXXXXX
#include<iostream>
using namespace std;
long long int power(int base, int exponent) {
	if (exponent == 1)
		return base;
	else
		return base*power(base, exponent - 1);//base^exponent=base*base^(exponent-1)
}
int main() {
	int a, b;
	while (1) {	
		cout << "Enter a base and an exponent: ";
		cin >> a >> b;
		if (b < 1) {//¼ì²âbÊÇ·ñ´óÓÚ1
			cout << "The exponent must be an integer bigger than 1!" << endl << "Please enter a and be again!\n";
		}
		else
			break;
	}
	cout << a << " raised to the " << b << " is " << power(a, b) << endl;//Print Message
	return 0;
}