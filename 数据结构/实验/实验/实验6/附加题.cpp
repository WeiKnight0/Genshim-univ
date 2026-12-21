#include<iostream>
#include<vector>

using namespace std;

struct Union {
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
        //合并
        int rootX = Find(x);
        int rootY = Find(y);

        if (rootX == rootY) return false;
        parent[rootY] = rootX;
        size[rootX] += size[rootY];
        return true;
    }
    int* parent;
    int* size;
};

bool checkEquation(vector<string>& equations) {
    Union u(26);

    for (const string& eq : equations) {
        if (eq[1] == '=') {
            //让相同的元素放入同一个并查集
            u.Unite(eq[0] - 'a', eq[3] - 'a');
        }
    }

    for (const string& eq : equations) {
        if (eq[1] == '!') {
            if (u.Find(eq[0]-'a') == u.Find(eq[3]-'a') ){
                //在同一并查集下，但是有不等号
                return false; 
            }
        }
    }
    return true;
}

int main() {
    string s1("a==b");
    string s2("b!=c");
    string s3("a==c");
    string s4("a==d");
    vector<string> v1;
    v1.push_back(s1);
    v1.push_back(s2);
    v1.push_back(s3);
    vector<string>v2;
    v2.push_back(s1);
    v2.push_back(s2);
    v2.push_back(s4);
    cout << checkEquation(v1);
    cout << ' ' << checkEquation(v2);
}