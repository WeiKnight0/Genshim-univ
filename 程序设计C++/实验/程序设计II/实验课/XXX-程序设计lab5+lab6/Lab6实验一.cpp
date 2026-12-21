//XXX XXX XXX SEU
#include<iostream>

using namespace std;
class TestException :public runtime_error 
{
public:
	TestException() :runtime_error("abnormal program termination\n") {}
};

int main() {
	try {
		cout << "This is a test\n";
		TestException exp;
		throw exp;
	}
	catch (runtime_error& a) {
		cout << a.what();
		throw;
	}
}
//不会无限递归,但会出错