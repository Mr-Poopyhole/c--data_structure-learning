#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
using namespace std;

const int MAXN = 1005;
const int INF = INT_MAX / 2; // 防止加法溢出

// 边结构体：u -> v，权重w
struct Edge {
    int u, v, w;
};

vector<Edge> edges;
int dis[MAXN];
int n, m; // n点数 m边数

// 添加有向边
void addEdge(int u, int v, int w) {
    edges.push_back({u, v, w});
}

// Bellman-Ford主函数 s:起点
bool BellmanFord(int s) {
    // 1. 初始化距离数组
    fill(dis, dis + n + 1, INF);
    dis[s] = 0;

    // 2. 最多进行 n-1 轮松弛
    for (int i = 1; i <= n - 1; ++i) {
        bool updated = false; // 本轮是否有更新，可优化提前退出
        // 遍历全部m条边
        for (auto &e : edges) {
            int u = e.u;
            int v = e.v;
            int w = e.w;
            // 只有u可达时才松弛
            if (dis[u] != INF && dis[v] > dis[u] + w) {
                dis[v] = dis[u] + w;
                updated = true;
            }
        }
        if (!updated) break; // 本轮无更新，已经收敛，提前结束
    }

    // ========== 检测负环：第n轮尝试松弛 ==========
    bool hasNegativeCircle = false;
    for (auto &e : edges) {
        int u = e.u, v = e.v, w = e.w;
        if (dis[u] != INF && dis[v] > dis[u] + w) {
            hasNegativeCircle = true;
            break;
        }
    }

    return !hasNegativeCircle; // true无负环，false有负环
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n >> m;
    for (int i = 0; i < m; ++i) {
        int u, v, w;
        cin >> u >> v >> w;
        addEdge(u, v, w);
        // 无向图需要再加反向边
        // addEdge(v, u, w);
    }

    int start;
    cin >> start;
    bool ok = BellmanFord(start);

    if (!ok) {
        cout << "图中存在从起点可达的负权回路，最短路不存在" << endl;
    } else {
        for (int i = 1; i <= n; ++i) {
            if (dis[i] == INF) cout << "不可达 ";
            else cout << dis[i] << " ";
        }
    }

    return 0;
}

