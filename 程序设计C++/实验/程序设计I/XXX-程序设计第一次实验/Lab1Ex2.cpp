
//XXX
#include<iostream>
using namespace std;
int main() {
	cout << "Input three different integers: ";
	int a, b, c;
	cin >> a >> b >> c;
	cout << "Sum is " << a + b + c << endl;
	cout << "Average is " << (a + b + c) / 3<< endl;//���⣡
	cout << "Product is " << a * b*c << endl;
	int maxi=a;
	if (b > maxi)
		maxi = b;
	if (c > maxi)
		maxi = c;
	int mini=a;
	if (b < mini)
		mini = b;
	if (c < mini)
		mini = c;
	cout << "Smallest is " << mini << endl;
	cout << "Largest is " << maxi << endl;
	return 0;
}
