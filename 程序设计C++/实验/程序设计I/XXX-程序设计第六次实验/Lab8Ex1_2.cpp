//XXXXXX Lab8Ex1_2
#include<iostream>
using namespace std;
//in order to distinguish these functions, i renamed them as 1,2,3,4,5
void swap1(int a, int b);  // 声明一个局部标识符 temp
void swap2(int a, int b);  // 声明一个局部标识符 temp*
void swap3(int* a, int* b);  // 声明一个局部标识符 temp
void swap4(int* a, int* b);  // 声明一个局部标识符temp*
void swap5(int& a, int& b);  // 声明一个局部标识符 temp

int main(){
	int x = 1,y = 2;//define two variables
	cout << "Before swapping:\nx=" << x << ",   y=" << y<<endl;
	swap1(x, y);
	cout << "After swap1:\nx=" << x << ",   y=" << y << endl;//useless!
	x = 1, y = 2;
	swap2(x, y);
	cout << "After swap2:\nx=" << x << ",   y=" << y << endl;//useless!
	x = 1, y = 2;
	swap3(&x, &y);
	cout << "After swap3:\nx=" << x << ",   y=" << y << endl;//useful!
	x = 1, y = 2;
	swap4(&x, &y);
	cout << "After swap4:\nx=" << x << ",   y=" << y << endl;//useless!
	x = 1, y = 2;
	swap5(x, y);
	cout << "After swap5:\nx=" << x << ",   y=" << y << endl;//useful!
	return 0;
}
void swap1(int a, int b) {
	int temp = a;
	a = b;
	b = temp;
}
void swap2(int a, int b) {
	int *temp= &a;
	a = b;
	b = *temp;
}
void swap3(int* a, int* b) {
	int temp = *a;
	*a = *b;
	*b = temp;
}
void swap4(int* a, int* b) {
	int *temp = a;
	a = b;
	b = temp;
}
void swap5(int &a, int &b) {
	int temp = a;
	a = b;
	b = temp;
}