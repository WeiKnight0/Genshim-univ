////XXX XXX
////Lab4Ex3 5.23 version
//#include<iostream>
//using namespace std;
//int main() {
//	for (int i = 0; i < (9 + 1) / 2; i++) {
//		for (int j = 0; j <= 2 * 9 - 1; j++) {//循环（一行内）
//			if (j < 9 - 2 * i || j>9 + i * 2) {//判断空缺处
//				cout << ' ';//空缺处用空格补齐
//			}
//			else {
//				if (j % 2 == 1)
//					cout << '*';//奇数输出*
//				else
//					cout << ' ';//偶数输出空格
//			}
//		}
//		cout << endl;
//	}
//	for (int i = (9 - 3) / 2; i >= 0; i--) {
//		for (int j = 0; j <= 2 * 9 - 1; j++) {
//			if (j < 9 - 2 * i || j>9 + i * 2) {
//				cout << ' ';
//			}
//			else {
//				if (j % 2 == 1)
//					cout << '*';
//				else
//					cout << ' ';
//			}
//		}
//		cout << endl;
//	}
//}
