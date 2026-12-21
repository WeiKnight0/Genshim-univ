//XXX XXX
//Lab4Ex2
#include<iostream>
using namespace std;
int c;//counter:count the number
int main() {
	cout << "Side 1\tSide 2\tSide 3\n";
	for (long hypotenuse = 1; hypotenuse <= 500; hypotenuse++) {
		for (long side2 = 1; side2 <= hypotenuse; side2++) {
			for (long side1 = 1; side1 <= side2; side1++) {
				if (side1*side1 + side2 * side2 == hypotenuse * hypotenuse) {
						cout << side1 << "\t" << side2 << "\t" << hypotenuse << "\n";//check if they are 毕达哥拉斯三元组
						c++;
				}
			}
		}
	}
	cout <<"A total of "<<c<<" triples were found.";//WARNIG There may be only data with hypotenuse>=159 and I don't know the reason
	return 0;
}