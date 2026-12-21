#include"Graph.h"
#include<iostream>
using namespace std;

int choose(bool S[], int dist[],const int length) {
	int min = -1;
	int u = -1;
	for (int i = 1; i < length; i++) {
		if (!S[i]) {
			if (dist[i]!=-1&&(min == -1  || dist[i] < min)) {
				//小于无穷或小于min
				min = dist[i];
				u = i;
			}
		}
	}
	return u;
}

//Dijkstra算法
int ShortestPath(const Graph& g) {
	bool* S = new bool[g.V];
	int* dist = new int[g.V];
	//初始化
	for (int i = 0; i < g.V; i++) {
		S[i] = false;
		dist[i] = -1;
	}
	S[0] = true;
	EdgeNode* p = g.graphArr[0].adj;
	//1号节点邻接的顶点
	while (p) {
		int i = p->index - 1;
		if(dist[i]==-1||(dist[i]!=-1&&p->cost<dist[i]))
			//选择最小的路径
			dist[i] = p->cost;
		p = p->link;
	}
	dist[0] = 0;
	for (int i = 1; i < g.V - 1; i++) {
		int u = choose(S, dist, g.V);
		//选择dist[u]==min dist[],s[u]==false
		S[u] = true;
		for (int j = 0; j < g.V; j++) {
			if (!S[j]) {
				int l = g.length(u+1, j+1);
				if (l != -1 && (dist[u] + l < dist[j] || dist[j] == -1)) {
					//length(u,j)存在且dist[u]+length<dist[j]或dist[j]无穷
					dist[j] = dist[u] + l;
				}
			}
		}
	}

	int r = dist[g.V - 1];
	delete[] S;
	delete[] dist;
	return r;
}

int main() {
	Graph g(5);
	/*
	图：
	1->2:2,1->3:3,2->4:2,3->4:4,3->5:5,4->5:3
	*/
	g.insertEdge(1, 2,2);
	g.insertEdge(1, 3,3);
	g.insertEdge(2, 4,2);
	g.insertEdge(3, 4,4);
	g.insertEdge(3, 5,5);
	g.insertEdge(4, 5,3);
	cout << ShortestPath(g);

	cout << endl;

	//有自环和重边的图
	Graph h(4);
	/*
	图：
	1->1:2,1->2:3,1->2:9,1->3:5,3->1:2,3->2:8,2->4:3,4->3:2
	*/
	h.insertEdge(1,1,2);
	h.insertEdge(1, 2, 3);
	h.insertEdge(1, 2, 9);
	h.insertEdge(1, 3, 5);
	h.insertEdge(3, 1, 2);
	h.insertEdge(3, 2, 8);
	h.insertEdge(2, 4, 3);
	h.insertEdge(4, 3, 2);
	
	cout << ShortestPath(h);
}