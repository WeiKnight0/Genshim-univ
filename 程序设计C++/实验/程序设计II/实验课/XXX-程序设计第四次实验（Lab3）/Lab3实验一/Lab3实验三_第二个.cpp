//XXXXXX
#include<iostream>
#include"MyDeriveBase1.h"
#include"MyDeriveBase2.h"
using namespace std;

int main()
{
	MyBase2 a;
	MyDerived1 b;
	MyDerived11 c;
	
	//Analyse The Result
	cout << "\n\n分析结果：\n";
	cout << "构造组合的类的时候，先构造成员类，再构造本身。\n";
	cout << "构造派生类的时候，会先构造基类，再构造派生类。";
	cout << "\n析构时的顺序则与构造时相反。\n\n";
}