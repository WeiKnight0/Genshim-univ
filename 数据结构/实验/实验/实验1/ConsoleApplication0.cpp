#include<iostream>
#include<queue>

using namespace std;

void Y(int n) {
	queue<int> q;
	if (!q.empty()) { return; }
	q.push(1);
	q.push(1);
	int s = 0, t = 1;
	for (int i = 1; i <= n - 1; i++) {
		cout << endl;
		q.push(0);
		//分隔各行
		for (int j = 1; j <= i + 2; j++) { //下一行 
			t=q.front();
			q.pop();
			q.push(s + t);
			s = t;
			if (j != i + 2) cout << s << ' ';
		}
	}
}

int main() {
	Y(2);
}