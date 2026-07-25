#include <iostream>
#include <vector>
#include <queue>
#include <cstring>
using namespace std;

const int MAXN = 10005;

// adj[u] = {{v1,w1}, {v2,w2}...}
vector<pair<int, int>> adj[MAXN];
bool vis[MAXN]; // 访问标记数组
int n, m;

// 无向边
void AddUndirEdge(int u, int v, int w = 1) {
    adj[u].emplace_back(v, w);
    adj[v].emplace_back(u, w);
}

// 有向边
void AddDirEdge(int u, int v, int w = 1) {
    adj[u].emplace_back(v, w);
}

// 清空邻接表（多组数据用）
void ClearGraph() {
    for (int i = 1; i <= n; ++i) adj[i].clear();
    memset(vis, 0, sizeof(vis));
}

int main() {
    cin >> n >> m;
    for (int i = 0; i < m; ++i) {
        int u, v, w;
        cin >> u >> v >> w;
        AddUndirEdge(u, v, w);
    }
    return 0;
}

