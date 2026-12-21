// XXX
#include<iostream>
using namespace std;
int counter = 1;
int number;
int largest;
int main() {
	cin >> number;
	largest = number;   //in case that number<0
	while (counter < 10) {//counter<=9
		cin >> number;
		if (number > largest)
			largest = number;
		counter++;
	}
	cout << largest;
	return 0;
}