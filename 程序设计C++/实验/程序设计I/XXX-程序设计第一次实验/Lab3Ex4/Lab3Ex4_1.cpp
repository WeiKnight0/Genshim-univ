//编写一个程序，要求读入一个非负整数，然后计算和打印它的阶乘；
//XXX SEU
#define _CRT_SECURE_NO_WARNINGS 1 //防止scanf函数报错
#include<iostream>
using namespace std;
int x;
int a=1;
int main(){
	cin >> x;
	if ((x == 1) || (x == 0)) {
		cout << 1;
	}
	else {
		while (x != 1) {
			a *= x;
			x--;
		}
		cout << a;
	}
	return 0;
}