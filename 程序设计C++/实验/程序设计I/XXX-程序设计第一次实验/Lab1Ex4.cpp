/*编写一个程序，要求输入一个5位整数，然后分解出它的每位数字，并将这些数字按间隔3个空格的形式输出。
[提示:使用整数除法和求模运算符]例如，如果用户键入42339，则程序应输出如下结果：
*/
//XXX SEU
//#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
using namespace std;
int main(){
	int x;
	cin >> x;
	int a, b, c, d, e;
	a = x /10000;
	x = x % 10000;
	b = x / 1000;
	x = x % 1000;
	c = x / 100;
	x = x % 100;
	d = x / 10;
	x = x % 10;
	e = x;
	cout << a << "   " << b << "   " << c << "   " << d << "   " << e;
	return 0;
}