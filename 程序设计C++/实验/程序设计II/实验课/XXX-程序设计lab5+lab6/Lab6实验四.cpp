//XXX XXX XXX SEU
#include<iostream>
using namespace std;

class TextException :public runtime_error {
public:
	TextException()
		:runtime_error("Caught TextException")
	{}
};

void h() {
	throw TextException();
}
void g() {
	h();
}
void f() {
	g();
}

int main() {
	try {
		f();
	}
	catch (runtime_error& exp) {
		cout << "In main: "<<exp.what();
	}
}