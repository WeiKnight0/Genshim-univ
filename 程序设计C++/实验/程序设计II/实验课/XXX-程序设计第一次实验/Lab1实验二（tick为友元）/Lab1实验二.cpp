//XXX-XXX
#include "head.h"
#include<iostream>
using namespace std;
void tick(Time &t) {
	t.second += 1;
	if (t.second == 60) {
		t.minute += 1;
		t.second = 0;
	}
	if (t.minute == 60) {
		t.hour += 1;
		t.minute = 0;
	}
	if (t.hour == 24) {
		t.hour = 0;
	}
}
int main() {
	Time t1(9, 00, 50);
	Time t2(9, 59, 50);
	Time t3(23, 59, 50);
	cout << "\n递增到下一分钟：\n";
	for (int i = 0; i < 20; i++) {
		tick(t1);
		t1.printStandard();
		cout << endl;
	}
	cout << "\n递增到下一小时：\n";
	for (int i = 0; i < 20; i++) {
		tick(t2);
		t2.printStandard();
		cout << endl;
	}
	cout << "\n递增到下一天：\n";
	for (int i = 0; i < 20; i++) {
		tick(t3);
		t3.printStandard();
		cout << endl;
	}
	return 0;
}