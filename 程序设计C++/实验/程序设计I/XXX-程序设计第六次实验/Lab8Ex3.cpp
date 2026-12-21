//XXXXXX Lab8Ex3
//将两组用户输入的字符串(String)转存至两个字符数组(Character Array)中。参考下述示例，链接两组字符数组，改变其标点并将小写字母转换为大写字母：
//（注意：不允许使用字符串标准库函数，只能使用字符数组）
#include<iostream>
#include<vector>
using namespace std;
vector<char>str1;
vector<char>str2;
int main() {
	cout << "Please enter two strings:\n";
	int a = 0;
	for (char x; x=getchar();a++) {//a==sizestr1
		if (x == '\n') {
			str1.push_back('\0');
			break;
		}
		else
			str1.push_back(x);
	}
	int b = 0;
	for (char x; x = getchar();b++) {//b==size str2
		if (x == '\n') {
			str2.push_back('\0');
			break;
		}
		else
			str2.push_back(x);
	}

	for (char *p = &str1[0]; *p != '\0';p++ ) {
		if (*p == '!'&&*(p+1)=='\0') {
			cout << ", ";//change the punctuation if it is a ! and in the end of the string
		}
		else if (*p >= 97 && *p <= 122)
			cout << char(*p - 32);//change to Capital
		else
			cout << *p;
	}
	for (char *p = &str2[0]; *p != '\0'; p++) {
		if (*p >= 97 && *p <= 122)
			cout << char(*p - 32);//change to Capital
		else
			cout << *p;
	}
	return 0;
}