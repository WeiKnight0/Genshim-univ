//Lab4Ex1进一步思考
//XXX XXX
#include<iostream>
using namespace std;
int x;
int num;
double sum;
int main() {
	cout << "Enter integers (first integer should be the number of subsequent integers):\n";//display message
	cin >> num;
	for (int i = 0; i < num; i++) {
		cin >> x;
		sum += x;
	}
	double average;
	average = sum / num;
	cout << "The average is: " << average<<endl;
	return 0;
}