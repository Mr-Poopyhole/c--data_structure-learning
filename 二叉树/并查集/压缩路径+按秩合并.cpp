#include <iostream>
#include <vector>
using namespace std;

struct DSU {
    vector<int> fa;    // 父节点数组
    vector<int> rank;  // 树的高度（秩）

    // 初始化：n个元素 0~n-1
    DSU(int n) {
        fa.resize(n);
        rank.resize(n, 0);
        for (int i = 0; i < n; ++i) {
            fa[i] = i;
        }
    }

    // 查找+路径压缩
    int find(int x) {
        if (fa[x] != x) {
            fa[x] = find(fa[x]);
        }
        return fa[x];
    }

    // 合并x,y所在集合，返回是否发生合并（true=原本不连通）
    bool unite(int x, int y) {
        int rx = find(x);
        int ry = find(y);
        if (rx == ry) return false;

        // 按秩合并：矮树挂高树
        if (rank[rx] < rank[ry]) {
            fa[rx] = ry;
        } else {
            fa[ry] = rx;
            if (rank[rx] == rank[ry]) {
                rank[rx]++;
            }
        }
        return true;
    }

    // 判断x y是否同一集合
    bool same(int x, int y) {
        return find(x) == find(y);
    }
};

int main() {
    DSU dsu(5); // 0,1,2,3,4

    dsu.unite(0, 1);
    dsu.unite(1, 2);
    cout << dsu.same(0, 2) << endl; // 1 连通
    cout << dsu.same(0, 3) << endl; // 0 不连通

    dsu.unite(3, 4);
    dsu.unite(2, 4);
    cout << dsu.same(0, 4) << endl; // 1

    return 0;
}
