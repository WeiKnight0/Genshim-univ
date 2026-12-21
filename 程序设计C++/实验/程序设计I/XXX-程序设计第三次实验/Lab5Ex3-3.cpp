#include<iostream>
#include<cmath>
using namespace std;

void method1(int n){
	if (n == 2)//N==2, prime number
		cout << "It is a prime number.\n";
	else {
		for (int i = 3; i < n; i += 2) {// check odd numbers
			if (n % 2 == 0 || n % i == 0) {//not prime number
				cout << "It is not a prime number.\n";
				return;
			}
		}
		cout << "It is a prime number.\n";
	}
	return;
}
void method2(int n) {
	if (n == 2)//N==2, prime number
		cout << "It is a prime number.\n";
	else {
		for (int i = 3; i <=floor(sqrt(n))+1; i += 2) {// check odd numbers
			if (n % 2 == 0 || n % i == 0) {//not prime number
				cout << "It is not a prime number.\n";
				return;
			}
		}
		cout << "It is a prime number.\n";
	}
	return;
}
int main() {
	int m;
	cout << "Please enter which method to use:\n1----n/2\n2----sqrt(n)\n";
	cin >> m;
	int x;
	cout << "Please enter a number >1:\n";
	cin >> x;
	if (x <= 1) {//number must be >1
		cout << "The number must be >1!\nIt is not a prime number!\n";
		return 0;
	}
	switch(m) {
	case 1:method1(x); break;
	case 2:method2(x); break;
	default:cout << "??";
	}
	return 0;
}