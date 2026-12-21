//XXXXXX
/*(投硬币) 编写一个模拟抛硬币的程序。该程序调用一个函数flip，该函数不需要任何输入参数，
硬币正面则返回0，硬币反面返回1。请分别调用该函数10、100、1000、10000和100000次，
并输出硬币是正面（或反面）的百分比.
*/

#include<iostream>
#include<ctime>
using namespace std;
int fre;
float pos;
float neg;
float sum;

int flip() {
	return rand() % 2;
}

int main() {
	srand((unsigned int)time(0));
	pos = 0;
	neg = 0;
	for (int i = 0; i < 10; i++) {
		bool m=flip();
		if (m)
			pos++;
		else
			neg++;
	}
	sum = pos + neg;
	cout << "调用10次，正面所占的比例为:  "<<pos / sum *100<<'%'<< endl;
	pos = 0;
	neg = 0;
	srand((unsigned int)time(0));
	for (int i = 0; i < 100; i++) {
		bool m = flip();
		if (m)
			pos++;
		else
			neg++;
	}
	sum = pos + neg;
	cout << "调用100次，正面所占的比例为:  " << pos / sum * 100 << '%' << endl;
	pos = 0;
	neg = 0;
	srand((unsigned int)time(0));
	for (int i = 0; i < 1000; i++) {
		bool m = flip();
		if (m)
			pos++;
		else
			neg++;
	}
	sum = pos + neg;
	cout << "调用1000次，正面所占的比例为:  " << pos / sum * 100 << '%' << endl;
	pos = 0;
	neg = 0;
	srand((unsigned int)time(0));
	for (int i = 0; i < 10000; i++) {
		bool m = flip();
		if (m)
			pos++;
		else
			neg++;
	}
	sum = pos + neg;
	cout << "调用10000次，正面所占的比例为:  " << pos / sum * 100 << '%' << endl;
}