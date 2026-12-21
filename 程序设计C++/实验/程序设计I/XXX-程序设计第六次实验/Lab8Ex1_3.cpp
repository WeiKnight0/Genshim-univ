//XXXXXX Lab8Ex1_3
#include<iostream>
using namespace std;
//in order to distinguish these functions, i renamed them as 1,2,3,4,5
int getsum1(int a, int b);  // 声明一个局部标识符 temp, 并返回 temp
int* getsum2(int a, int b);  // 声明一个局部标识符 temp, 并返回 temp的地址
int* getsum3(int a, int b);  // 声明一个局部标识符 temp*, 并返回 temp
int  getsum4(int a, int b);  // 声明一个局部标识符 temp*, 并返回 temp的值
int& getsum5(int a, int b);  // 声明一个局部标识符 temp&, 并返回 temp

int main() {
	int x = 10, y = 20;
	cout << getsum1(x, y) << endl;//true Sum
	cout << getsum2(x, y) << endl;//Location
	cout << getsum3(x, y) << endl;//Location
	cout << getsum4(x, y) << endl;//ERROR! Wrong Answer!
	cout << getsum5(x, y) << endl;//true Sum
	return 0;
}
int getsum1(int a, int b) {
	int temp = a + b;
	return temp;
}
int* getsum2(int a, int b) {
	int temp = a + b;
	return &temp;
}
int* getsum3(int a, int b) {
	int sum = a + b;
	int *temp = &sum;
	return temp;
}
int  getsum4(int a, int b) {
	int sum = a + b;
	int *temp = &sum;
	return (int)temp;
}
int& getsum5(int a, int b) {
	int sum = a + b;
	int&temp = sum;
	return temp;
}