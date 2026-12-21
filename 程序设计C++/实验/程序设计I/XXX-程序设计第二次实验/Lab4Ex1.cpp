//Lab4Ex1
//XXX XXX
#include<iostream>
using namespace std;
int x;
int num;
double sum;
int main() {
	cout << "Enter integers (9999 to end):\n";//display message
	cin >> x;
	do {
		if (x == 9999) {
			cout << "You didn't enter any number!\nPlease enter again!:\n";
			cin >> x;
		}
		else
			break;
	} while (1);
	sum += x;
	for (; cin >> x && x != 9999; num++) {//imput numbers
		sum += x;
	}
	double average;
	average = sum / num;
	cout << "The average is: " << average;
	return 0;
}