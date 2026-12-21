//XXXXXX
#include<iostream>
using namespace std;

void perf(int n) {
	bool p[1001] = {};
	for (int i = 1; i < n; i++) {
		if (n%i == 0)//find number
			p[i] = true;
	}
	int m=0;
	int q[1000] = {};// store each number
	int j=0;
	for (int i = 1; i < n; i++) {
		if (p[i]) {
			m += i;
			q[j] = i;
			j++;
		}
	}
	if (m == n) {//if perfect number
		cout << n << " = ";
		int k = 0;
		for (; q[k+1]!=0; k++) {
			cout << q[k] << " + ";
		}
		cout << q[k] << endl;//don't add a  following +
	}
	return;
}
int main() {
	cout << "Perfect integers between 1 and 1000:\n";
	for (int i = 1; i <= 1000; i++) {
		perf(i);
	}
	//I can't cout perfect bigger than 1000, because this computer is too slow
	return 0;
}