//XXX XXX XXX SEU
#include<iostream>
using namespace std;
class TestException : public runtime_error {
public:
	TestException()
		:runtime_error("Exception caught in function ")
	{};
};
void g() {
	try {
		throw TestException() ;
	}
	catch(runtime_error& x){
		cout << x.what()<<"g(). Rethrowing...\n";
		throw;
	}
}
int main() {
	try {
		g();
	}
	catch (runtime_error& y) {
		cout << y.what()<<"main()";
	}
}