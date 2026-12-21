//XXXXXX
//Program to check if a number is a prime
#include<iostream>
using namespace std;

void checkPrime(int n) {
	if (n == 2)//N==2, prime number
		cout << "It is a prime number.\n";
	else {
		for (int i = 3; i < n; i += 2) {// check odd numbers
			if (n%2==0||n%i == 0) {//not prime number
				cout << "It is not a prime number.\n";
				return;
			}
		}
		cout << "It is a prime number.\n";
		}
	return;
}

int main() {
	int x;
	cout << "Please enter a number >1:\n";
	cin >> x;
	if (x <= 1) {//number must be >1
		cout << "The number must be >1!\nIt is not a prime number!\n";
		return 0;
	}
	checkPrime(x);
	return 0;
}