#include<iostream>
#include<queue>
#include"Graph.h"
using namespace std;

int getPathLength(const Graph& g) {
	if (g.V <= 0) return -1;
	int* dist = new int[g.V];
	for (int i = 1; i < g.V; i++) {
		dist[i] = -1;
	}
	dist[0] = 0;
	queue<int> q;
	q.push(1);
	while(!q.empty()){
		int i = q.front();
		q.pop();

		EdgeNode* p = g.graphArr[i - 1].adj;

		//BFS
		while (p) {
			if (dist[p->index - 1] == -1||dist[p->index-1]>dist[i-1]+1) {
				//没有访问或者有更小的距离
				dist[p->index - 1] = dist[i-1] + 1;
			}
			//出边邻接节点入队
			q.push(p->index);
			p = p->link;
		}

	}
	int s = dist[g.V - 1];
	delete[] dist;
	return s;
}

int main() {
	Graph g(5);
	/*
	图：
	1->2,1->3,2->4,3->4,3->5,5->4
	*/
	//Graph::insertEdge：序列号从1开始时的插入边
	g.insertEdge(1, 2);
	g.insertEdge(1, 3);
	g.insertEdge(2, 4);
	g.insertEdge(3, 4);
	g.insertEdge(3, 5);
	g.insertEdge(5, 4);

	cout << getPathLength(g);
}