//XXXXXX
//编写一个函数，验证并输出2到10000之间的所有的素数。思考是否真的需要测试2到10000之间的所有整数？


//不需要
#include<iostream>
#include<iomanip>
using namespace std;
int lin;
void checkPrime(int n) {
	if (n == 2)//cout << "It is a prime number.\n";
	{
		lin++;
		if (lin == 10) {
			cout << setw(6) << n << endl;
			lin = 0;
		}
		else
			cout << setw(6) << n;
			//cout << n << "\t";

	}
	else {
		for (int i = 3; i < n; i += 2) {
			if (n%2==0||n%i == 0) {
				//cout << "It is not a prime number.\n";
				return;
			}
		}
		//cout << "It is a prime number.\n";
		lin++;
		if (lin == 10) {
			cout << setw(6) << n << endl;
			lin = 0;
		}
		else
			cout << setw(6) << n;
			//cout << n << "\t";
	}
	return;
}
int main() {
	cout << "The prime numbers from 2 to 10000 are:\n";
	for (int i = 2; i <= 10000; i++) {
		checkPrime(i);
	}
	return 0;
}