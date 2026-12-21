//XXXXXX
/*如果y等于0,那么gcd(x,y)等于x；否则，gcd(x,y)等于gcd(y,x%y)，其中%是取模运算符。注意: 对于这个算法，x必须大于y。*/
#include<iostream>
using namespace std;
int gcd(int x, int y) {//题目要求
	if (y == 0)
		return x;
	else
		return gcd(y, x%y);
}
int main() {
	int x, y;
	cout << "Enter two integers: ";
	cin >> x >> y;
	int m;
	if (x >= y)//判断大小
		m = gcd(x, y);
	else
		m = gcd(y, x);
	cout << "Greatest common divisor of " << x << " and " << y << " is "<<m ;
	return 0;
}