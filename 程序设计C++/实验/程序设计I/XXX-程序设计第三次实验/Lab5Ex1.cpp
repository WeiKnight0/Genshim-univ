//XXXXXX
#include<iostream>
using namespace std;
int side;
char fillCharacter;
void displaySquare() {
	for (int i = 0; i < side; i++) {
		for (int j = 0; j < side; j++) {
			cout << fillCharacter;
		}
		cout << endl;
	}
}
int main() {
	cout << "Please enter the side of the sqare:\n";
	cin >> side;
	cout << "Please enter the character to fill the square:\n";
	cin >> fillCharacter;
	displaySquare();
	return 0;
}