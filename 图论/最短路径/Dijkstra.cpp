#include <iostream>
#include <vector>
#include <queue>
#include <climits>
#include <algorithm>
using namespace std;

const int MAXN = 100005;
vector<pair<int, int>> adj[MAXN];
int dis[MAXN];
bool vis[MAXN];
int n, m;
const int INF = INT_MAX / 2;

// 添加有向边
void addEdge(int u, int v, int w)
{
    adj[u].emplace_back(v, w);
}

// Dijkstra堆优化，s为起点
void Dijkstra(int s)
{
    // 1. 初始化距离数组为无穷大
    fill(dis, dis + n + 1, INF);
    dis[s] = 0;   // 起点到自己距离为0

    // 2. 小根堆入队：(距离，点编号)
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> heap;
    heap.emplace(0, s);

    while (!heap.empty())
    {
        // 取出当前距离最小的点
        auto [d_u, u] = heap.top();
        heap.pop();

        // 剪枝1：该点已经确定最短路，直接跳过旧的冗余堆记录
        if (vis[u])
            continue;
        // 标记为已确定最短路径
        vis[u] = true;

        // 遍历u所有邻接边，执行松弛
        for (auto &edge : adj[u])
        {
            int v = edge.first;
            int w = edge.second;

            // 如果v未确定，且可以松弛更新
            if (!vis[v] && dis[v] > dis[u] + w)
            {
                dis[v] = dis[u] + w;
                heap.emplace(dis[v], v); // 新状态入堆
            }
        }
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;
    for (int i = 0; i < m; i++)
    {
        int u, v, w;
        cin >> u >> v >> w;
        addEdge(u, v, w);
        // 无向图取消下面注释
        // addEdge(v, u, w);
    }

    int start;
    cin >> start;
    Dijkstra(start);

    // 输出起点到每个点的最短路
    for (int i = 1; i <= n; i++)
    {
        if (dis[i] == INF)
            cout << "不可达 ";
        else
            cout << dis[i] << " ";
    }

    return 0;
}

