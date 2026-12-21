#include"Graph.h"
#include <iostream>
#include <vector>

using namespace std;

//并查集
struct Union {
    int* parent;
    int* size;
    Union(int n) {
        parent = new int[n];
        size = new int[n];
        for (int i = 0; i < n; ++i) {
            parent[i] = i;
            size[i] = 1;
        }
    }
    ~Union() { delete[] parent; delete[] size; }

    int Find(int x) {
        //查找父节点
        if (parent[x] != x) {
            parent[x] = Find(parent[x]);
        }
        return parent[x];
    }

    bool Unite(int x, int y) {
        //并查集的合并
        int rootX = Find(x);
        int rootY = Find(y);

        if (rootX == rootY) return false;//两个并查集相交，不能合并
        parent[rootY] = rootX;
        size[rootX] += size[rootY];
        return true;
    }
};

//无向图的边
struct Edge{
    int u, v, weight;
    Edge(int start,int end,int w) 
        :u(start),v(end),weight(w){}
    bool operator<(const Edge& other) const {
        return weight < other.weight;
    }
};

//将边的数组按照权值升序排列
void SortEdges(vector<Edge>& e) {
    int left = 1, right = e.size() - 1;
    for (int i = left; i <= right; i++) {
        if (e[i] < e[i - 1]) {
            Edge temp = e[i];
            int j = i - 1;
            do {
                e[j + 1] = e[j]; j--;
            } while (j >= left && temp < e[j]);
            e[j + 1] = temp;
        }
    }
}

//Kruskal算法
int Kruskal(vector<Edge>& edges,int n) {
    Union u(n);
    int totalWeight = 0;
    int usedEdges = 0;
    
    SortEdges(edges);

    for (auto& edge : edges) {
        //遍历边的数组
        if (u.Unite(edge.u-1, edge.v-1)) {
            //合并成功，说明不会形成环
            totalWeight += edge.weight;
            usedEdges++;
            if (usedEdges == n - 1) {
                //n-1条边时，说明形成了最小生成树
                return totalWeight; 
            }
        }
    }
    return -1; 
}

int main() {

    vector<Edge> e;
    Edge e1(1, 2, 2); e.push_back(e1);
    Edge e2(1, 3,4); e.push_back(e2);
    Edge e3(2, 4,3); e.push_back(e3);
    Edge e4(3, 4,5); e.push_back(e4);
    Edge e5(3, 5,6); e.push_back(e5);
    Edge e6(4, 5,8); e.push_back(e6);
    /*
    图：（点--点:权值）
    1--2:2,1--3:,2--4:3,3--4:5,3--5:6,4--5:8
    */

    int result = Kruskal(e,5);

    if (result == -1) {
        cout << "impossible" << endl;
    }
    else {
        cout << result << endl;
    }
    return 0;
}
