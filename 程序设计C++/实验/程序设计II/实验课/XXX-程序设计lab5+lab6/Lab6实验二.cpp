//XXX XXX XXX SEU
#include<iostream>
using namespace std;

class Item {
public:
	Item(int x) { 
		value = x; 
		cout << "Item " << value << " constructor called\n"; 
		if (value == 3) {
			throw runtime_error("An exception was thrown\n");
		}
	}
	int value;
	~Item() {
		cout << "Item " << value << " destructor called\n";
	} 
};
int main() {
	try {
		cout << "Constructing an object of class ItemGroup\n";
			Item t1(1);
			Item t2(2);
			Item t3(3);
	}
	catch (runtime_error& exp) {
		cout << exp.what();
	}
	
}