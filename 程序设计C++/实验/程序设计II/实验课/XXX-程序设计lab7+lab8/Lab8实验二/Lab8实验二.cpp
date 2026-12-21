//XXX XXX XXX SEU
#include"Stack.h"
#include<string>
using namespace std;


int main() {
	string str;
	cout << "Please input a string to check if it is a palindrome:\n";
	cin >> str;
	Stack<char> stk;//use a stack to store a string
	const int len = str.length();//length of the string
	for (int i = 0; i < len; i++) {
		stk.push(str[i]);
	}

	//check if the element popped from stack is the same as the character
	for (int i = 0; i < len; i++) {
		char tmp;//temp location to store a char popped
		stk.pop(tmp);
		if (str[i] != tmp)
		{
			cout << "It is not a Palindrome";
			return 0;
		}
	}
	cout << "It is a Palindrome";
	return 0;
}