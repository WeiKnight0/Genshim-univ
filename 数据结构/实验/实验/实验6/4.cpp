#include"Graph.h"
#include<iostream>
#include<stack>
using namespace std;

void TopologicalSort(const Graph& g) {
	stack<int> s;//入度为0的栈
	int* count = new int[g.V];//入度数组
	for (int i = 0; i < g.V; i++) count[i] = 0;
	for (int i = 0; i < g.V; i++) {
		EdgeNode* p = g.graphArr[i].adj;
		while (p) {
			count[p->index - 1]++;
			p = p->link;
		}
	}

	for (int i = 0; i < g.V; i++) {
		if (count[i] == 0) s.push(i);
	}
	for (int i = 0; i < g.V ; i++) {
		if (s.empty()) { cerr << "ERROR!"; return; }
		else {
			int m = s.top();
			s.pop();
			cout << m << ' ';//输出
			//扫描m顶点的邻接表，每个度数都-1
			EdgeNode* p = g.graphArr[m].adj;
			while (p) {
				count[p->index - 1]--;
				if (count[p->index - 1] == 0) {
					//入栈
					s.push(p->index - 1);
				}
				p = p->link;
			}
		}
	}
}

int main() {
	Graph g(5);
	/*
	图：
	0->1,0->2,1->3,2->3,2->4,4->3
	*/
	//Graph::insertEdgeFrom0ToN_1()：序列号从0到N-1时候的插入边
	g.insertEdgeFrom0ToN_1(0, 1);
	g.insertEdgeFrom0ToN_1(0, 2);
	g.insertEdgeFrom0ToN_1(1, 3);
	g.insertEdgeFrom0ToN_1(2, 3);
	g.insertEdgeFrom0ToN_1(2, 4);
	g.insertEdgeFrom0ToN_1(4, 3);

	TopologicalSort(g);
}