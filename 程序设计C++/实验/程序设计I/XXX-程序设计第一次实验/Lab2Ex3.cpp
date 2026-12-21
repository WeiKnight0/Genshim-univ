/*
	问题描述：
创建一个名为Date（日期）的类，包括作为数据成员的三部分信息：月（类型：int）、日（类型：int）、年（类型：int）。
这个类还必须包括一个初始化前述三个数据成员的构造函数。需要保证月的值在1-12之间，如果该值不在此范围，则将月设置为1。
对每个数据成员都提供一个set和get函数。提供一个成员函数displayDate，显示用正斜线(/)分
隔的月、日和年的值。编写一个测试程序，演示Date类的性能。

输出样例：
Date 1: 1/2/2023
Date 2: 11/28/2020

提示：
1.在主函数中测试Date类时，需要测试对月的校验功能。例如，创建date1对象：
2.Date date1(15, 2, 2023);
3.其中，月的值15不在1-12范围内，应将月设置为1。通过该对象调用displayDate函数时：
4.date1. displayDate();
5.应输出 1/2/2023。
*/
//XXX SEU
//#define _CRT_SECURE_NO_WARNINGS 1 //防止scanf函数报错
#include<iostream>
using namespace std;

class Date 
{
	int month;
	int day;
	int year;
public:
	explicit Date(int m, int d, int y) {
		day = d;
		year = y;
		if (m<=12&&m>=1)
			month = m;
		else
			month = 1;
	}
	void setmonth(int m) {
		month = m;
	}
	void setday(int d) {
		day = d;
	}
	void setyear(int y) {
		year = y;
	}
	int getmonth() {
		return month;
	}
	int getday() {
		return day;
	}
	int getyear() {
		return year;
	}
	void displayDate() {
		cout << month << '/'<< day << '/' << year << "\n";
	}
};

int main(){
	Date date1(15, 2, 2023);
	Date date2(11, 28, 2020);
	cout << "Date 1: ";
	date1.displayDate();
	cout << "Date 2: ";
	date2.displayDate();
	return 0;
}