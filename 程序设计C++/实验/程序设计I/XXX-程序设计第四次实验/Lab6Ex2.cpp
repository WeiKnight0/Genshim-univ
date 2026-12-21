//XXXXXX
#include<iostream>
using namespace std;
int gcd(int a, int b) {//±©Á¦Ñ°ÕÒ
	int i;
	if (a >= b)
		i = b;
	else
		i = a;
	for (; i>1; i--) {
		if (a%i == 0 && b%i == 0)
			return i;
	}
}
int main() {
	int x, y;
	cout << "Enter two integers: ";
	cin >> x >> y;
	cout << "Greatest common divisor of " << x << " and " << y << " is " << gcd(x, y);
	return 0;
}