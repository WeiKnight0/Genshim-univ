/*进一步思考：
1.	这个程序执行了多少次最内层的for循环？向程序中添加另一个计数器，用于计算此循环的迭代次数。声明一个名为loopCounter的long类型的新变量，并将其初始化为0。然后在最里面的for语句中添加一条语句，使loopCounter递增1。在退出程序之前，请打印loopCounter的值。数字匹配吗？
2.	在最里面的for循环中向程序添加一个break语句。这个break语句应该在毕达哥拉斯的第20个三元组被发现之后调用。解释找到第20个三元组后程序会发生什么。三个for循环都退出了，还是只退出了最里面的一个？当break语句被放置在中间循环中时会发生什么？最外面的循环？
3.	在程序中添加一个continue语句，以防止在side1等于8时找到勾股三元组。使用后续问题1的解决方案，计算这个新程序执行最内层for循环的次数。解释continue语句影响输出的原因。
4.	解释为什么斜边使用long 变量hypotenuseSquared和sideSquared。修改程序，使它们都是short 类型，而不是long 类型。重新运行程序。会发生什么？
*/
//XXX XXX
//Lab4Ex2进一步思考
//程序有点长
#include<iostream>
using namespace std;
int main() {
	cout << "思考1：\n	执行了 20958500 次内循环\n\n";
	system("pause");
	cout << "Side 1\tSide 2\tSide 3\n";
	int c = 0;
	long long loopCounter = 0;
	for (int hypotenuse = 1; hypotenuse <= 500; hypotenuse++) {
		for (int side2 = 1; side2 <= hypotenuse; side2++) {
			for (int side1 = 1; side1 <= side2; side1++) {
				if (side1*side1 + side2 * side2 == hypotenuse * hypotenuse) {
					cout << side1 << "\t" << side2 << "\t" << hypotenuse << "\n";//check if they are 毕达哥拉斯三元组
					c++;
					
				}
				loopCounter++;
			}
		}
	}
	cout << "A total of " << c << " triples were found.\n";
	cout << "loopCounter==" << loopCounter << endl<<endl<<endl;
	system("pause");
	cout << "思考2; \n   ";
	system("pause");
	c = 0;
	cout << "Side 1\tSide 2\tSide 3\n";
	for (int hypotenuse = 1; hypotenuse <= 500; hypotenuse++) {
		for (int side2 = 1; side2 <= hypotenuse; side2++) {
			for (int side1 = 1; side1 <= side2; side1++) {
				if (side1*side1 + side2 * side2 == hypotenuse * hypotenuse) {
					cout << side1 << "\t" << side2 << "\t" << hypotenuse << "\n";//check if they are 毕达哥拉斯三元组
					c++;
					if (c == 20)
						break;
				}
			}
		}
	}
	cout << "A total of " << c << " triples were found.\n";
	cout << "当找到第20个三元组后，side1不再增加，跳出内层循环（不跳出中层和上层），之后side2++，开始下一次循环\n";
	cout << "放在中层循环则会跳出中层循环，放在外层循环则会跳出外层循环\n\n\n";
	system("pause");
	cout << "思考3：\n";
	system("pause");
	c = 0;
	loopCounter = 0;
	cout << "Side 1\tSide 2\tSide 3\n";
	for (int hypotenuse = 1; hypotenuse <= 500; hypotenuse++) {
		for (int side2 = 1; side2 <= hypotenuse; side2++) {
			for (int side1 = 1; side1 <= side2; side1++) {
				if (side1 == 8)
					continue;
				if (side1*side1 + side2 * side2 == hypotenuse * hypotenuse) {
					cout << side1 << "\t" << side2 << "\t" << hypotenuse << "\n";//check if they are 毕达哥拉斯三元组
					c++;

				}
				loopCounter++;
			}
		}
	}
	cout << "A total of " << c << " triples were found.\n";
	cout << "loopCounter=="<<loopCounter << endl ;
	cout << "continue语句使得side1==8时的数据被跳过，导致数据的减少，并且减少了循环次数\n\n\n";
	system("pause");
	cout << "思考4：\n";
	system("pause");
	c = 0;
	cout << "Side 1\tSide 2\tSide 3\n";
	for (long hypotenuse = 1; hypotenuse <= 500; hypotenuse++) {
		for (long side2 = 1; side2 <= hypotenuse; side2++) {
			for (long side1 = 1; side1 <= side2; side1++) {
				short sideSquared = side1 * side1 + side2 * side2;
				short hypotenuseSquared = hypotenuse * hypotenuse;
				if (sideSquared==hypotenuseSquared) {
						cout << side1 << "\t" << side2 << "\t" << hypotenuse << "\n";//check if they are 毕达哥拉斯三元组
						c++;
				}
			}
		}
	}
	cout <<"A total of "<<c<<" triples were found.\n";
	cout << "short 范围太小、sideSquared和hypotenuseSquared太大导致数据溢出，发生错误（找到949组数据）\n";
	system("pause");
	return 0;
}