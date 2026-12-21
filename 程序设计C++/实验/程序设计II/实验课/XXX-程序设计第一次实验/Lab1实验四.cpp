//XXX XXX SEU
#include<iostream>
using namespace std;
class SimpleCalculator {
public:
	double add(double a, double b) {
		return a + b;
	}
	double subtract(double a, double b) {
		return a - b;
	}
	double multiply(double a, double b) {
		return a * b;
	}
	double divide(double a, double b) {
		return a / b;
	}
};
int main(){
	double a = 10.0;
	double b = 20.0;
	cout << "The value of a is: " << a<<endl;
	cout << "The value of b is: " << b << endl<<endl;
	SimpleCalculator sc;
	double answer = sc.add(a, b);
	cout << "Adding a and b yields " << answer << endl;
	answer = sc.subtract(a,b);
	cout << "Subtracting b from a yields " << answer << endl;
	answer = sc.multiply(a,b);
	cout << "Multiplying a by b yields " << answer << endl;
	answer = sc.divide(a,b);
	cout << "Dividing a by b yields " << answer << endl;
	return 0;
}