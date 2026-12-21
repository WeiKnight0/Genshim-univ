//XXX SEU
//#define _CRT_SECURE_NO_WARNINGS 1 //防止scanf函数报错
#include<iostream>
#include<cmath>
using namespace std;
int main(){
	int x;
	cin >> x;
	int a;
	int d = 0;
	int i = 10;
	for (int j=0; x != 0; j++) {
		a = x % i;
		x = x / i;
		d =d+ a * (pow(2, j));
	}
	cout << d;
	return 0;
}