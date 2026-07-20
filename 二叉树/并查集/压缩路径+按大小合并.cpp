#include <iostream>
#include <vector>
using namespace std;

struct DSU_Size {
    vector<int> fa;
    vector<int> size;  // 仅根节点有效，存集合元素个数
    int cnt;           // 当前连通块总数

    DSU_Size(int n) {
        fa.resize(n);
        size.resize(n, 1);
        cnt = n;
        for (int i = 0; i < n; ++i) fa[i] = i;
    }

    int find(int x) {
        if (fa[x] != x) fa[x] = find(fa[x]);
        return fa[x];
    }

    bool unite(int x, int y) {
        int rx = find(x), ry = find(y);
        if (rx == ry) return false;

        // 小集合合并到大集合
        if (size[rx] < size[ry]) swap(rx, ry);
        fa[ry] = rx;
        size[rx] += size[ry];
        cnt--; // 合并一次，连通块-1
        return true;
    }

    bool same(int x, int y) {
        return find(x) == find(y);
    }

    // 查询x所在集合元素数量
    int getSize(int x) {
        return size[find(x)];
    }

    // 当前总连通块数目
    int getCount() {
        return cnt;
    }
};

int main() {
    DSU_Size dsu(6);
    dsu.unite(0, 1);
    dsu.unite(1, 2);
    dsu.unite(3, 4);

    cout << "连通块总数：" << dsu.getCount() << endl; // 3  {0,1,2}, {3,4}, {5}
    cout << "0所在集合大小：" << dsu.getSize(0) << endl; // 3

    dsu.unite(2, 3);
    cout << "合并后连通块：" << dsu.getCount() << endl; // 2
    return 0;
}
