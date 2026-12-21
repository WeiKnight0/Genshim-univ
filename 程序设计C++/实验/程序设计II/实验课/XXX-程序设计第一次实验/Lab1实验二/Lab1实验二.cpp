//XXX-XXX
#include "head.h"
#include<iostream>
using namespace std;
int main() {
	Time t1(9, 00, 50);
	Time t2(9, 59, 50);
	Time t3(23, 59, 50);
	cout << "\n递增到下一分钟：\n";
	for (int i = 0; i < 20; i++) {
		t1.tick();
		t1.printStandard();
		cout << endl;
	}
	cout << "\n递增到下一小时：\n";
	for (int i = 0; i < 20; i++) {
		t2.tick();
		t2.printStandard();
		cout << endl;
	}
	cout << "\n递增到下一天：\n";
	for (int i = 0; i < 20; i++) {
		t3.tick();
		t3.printStandard();
		cout << endl;
	}
	return 0;
}