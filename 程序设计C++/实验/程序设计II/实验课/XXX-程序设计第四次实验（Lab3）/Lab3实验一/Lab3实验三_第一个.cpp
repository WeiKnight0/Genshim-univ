//XXXXXX
#include<iostream>
#include"MyDeriveBase1.h"
using namespace std;

int main()
{
	MyBase1 a;
	MyDerived1 b;
	MyDerived11 c;
	
	//Analyse The Result
	cout << "\n\n分析结果：\n";
	cout << "构造派生类的时候，会先构造基类，再构造派生类。";
	cout << "\n析构时的顺序则与构造时相反。\n\n";
}