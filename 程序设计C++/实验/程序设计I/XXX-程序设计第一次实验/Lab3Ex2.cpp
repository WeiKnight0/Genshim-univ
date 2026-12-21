/*	Ex2：回文 (教材CH4习题4.26)
问题描述：
“回文”是一种特殊的数或者文字短语。它们无论是顺读还是倒读，结果都一样。例如，以下几个5位整数都是回文数：12321、55555、45554和11611。编写一个程序，读入一个5位整数后，判断它是否为回文数。
要求：
1.	写一个C++程序
a)	读入一个5位整数；
b)	用while和if…else语句判断输入的整数是不是回文；
c)	根据判断结果输出“It is a palindrome”或者“It is not a palindrome.”
2.	运行程序
提示：
可以运用除法和取模运算符将数分解为单个的个位数字；
输入的数如果不是五位数，可以做一些有效性判断。

*/
//XXX
#include<iostream>
using namespace std;
int x;
int a, b, c, d, e;
int main() {
	cin >> x;
	if (x < 9999 or x>100000) {
		cout << "Number must be: 10000<=number<=99999!\n";
		return 0;
	}
	int s = x;
	a = s / 10000;
	s = s - a * 10000;
	b = s / 1000;
	s = s - b * 1000;
	c = s / 100;
	s = s - c * 100;
	d = s / 10;
	s = s - d * 10;
	e = s;
	s = e * 10000 + d * 1000 + c * 100 + b * 10 + a;
	if (s == x)
		cout << "It is a palindrome";
	else
		cout << "It is not a palindrome";
	return 0;
}
