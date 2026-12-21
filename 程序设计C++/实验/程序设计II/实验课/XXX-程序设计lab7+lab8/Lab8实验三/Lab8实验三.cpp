//XXX XXX XXX SEU
#include"Satck.h"
#include<iostream>
#include<string>
#include<cmath>
using namespace std;

void evaluatePostfixExpression(const string&,Stack<int>&);
int StrtoInt(const char);
int calculate(const int, const int, const char);

int main() {
	string input("62+5*84/-");
	cout << "The expression is: " << input << '\n';
	Stack<int> stack1;
	evaluatePostfixExpression(input, stack1);
	cout << "The result is: ";
	stack1.printStack();//result
	return 0;
}

//calculate the expression 
int calculate(const int num1, const int num2, const char operator0)
{
	switch (operator0) {
	case'+':
		return num1 + num2;
	case'-':
		return num1 - num2;
	case'*':
		return num1 * num2;
	case'/':
		return num1 / num2;
	case'^':
		return pow(num1, num2);
	case'%':
		return num1 % num2;
	default:
		cerr << "ERROR! Invalid operator!\n";
		exit(1);
	}
}

//change character(string) to integer
int StrtoInt(const char ch) 
{
	if (ch >= '0'&&ch <= '9')
		return ch - '0';
	else
	{
		cerr << "ERROR! It is not a number!\n"; exit(1);
	}
}

//evaluate the post-fix expression
void evaluatePostfixExpression(const string& str,Stack<int>&stk) 
{
	for (int i = 0; i <= str.length()-1; i++) {//traversal all the characters
		if (str[i] >= '0'&&str[i] <= '9') {//if it is a number
			stk.push(StrtoInt(str[i]));
		}
		else {//if it is an operator
			int value2; stk.pop(value2); 
			int value1; stk.pop(value1); 
			stk.push(calculate(value1, value2, str[i]));
		}
	}
}