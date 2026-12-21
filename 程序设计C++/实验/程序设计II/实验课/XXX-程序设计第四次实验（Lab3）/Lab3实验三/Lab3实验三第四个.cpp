//XXX XXX XXX SEU
//分析输出结果，详见注释

#include<iostream>
using namespace std;
class MyBase {public:
	void f1() { cout << "…MyBase f1-----!" << endl; }
	void f2() { cout << "…MyBase f2-----!" << endl; }};class MyDerived : public MyBase{public:
void f2() { cout << "…MyDerived f2-----!" << endl; }
void f22() { MyBase::f2(); cout << "…MyDerived f2-----!" << endl; }void f3() { cout << "…MyDerived f3-----!" << endl; }
};

int main(){
	MyDerived a;
	//先看派生类有无对应的成员函数，再看基类
	a.f1(); 
	//输出"…MyBase f1-----!" 
	a.f2(); 
	//输出"…MyDerived f2-----!"
	a.f3(); 
	//输出"…MyDerived f3-----!"
	a.f22();
	//先调用MyBase中的f2，输出"…MyBase f2-----!"，再输出"…MyDerived f2-----!"
	return 0;
}