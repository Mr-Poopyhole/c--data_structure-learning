#include <iostream>
#include <cstring>
using namespace std;

const int MAXN = 105;
const int INF = 0x3f3f3f3f;

int graph[MAXN][MAXN]; // 邻接矩阵
int n, m; // n顶点数 m边数

// 初始化矩阵为无穷大（无边）
void InitMatrix() {
    memset(graph, 0x3f, sizeof(graph));
    // 自己到自己距离为0
    for (int i = 1; i <= n; ++i)
        graph[i][i] = 0;
}

// 添加无向边
void AddUndirectEdge(int u, int v, int w = 1) {
    graph[u][v] = w;
    graph[v][u] = w;
}

// 添加有向边
void AddDirectEdge(int u, int v, int w = 1) {
    graph[u][v] = w;
}

// 打印矩阵
void PrintMatrix() {
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= n; ++j) {
            if (graph[i][j] == INF) cout << "∞ ";
            else cout << graph[i][j] << " ";
        }
        cout << endl;
    }
}

int main() {
    cin >> n >> m;
    InitMatrix();
    for (int i = 0; i < m; ++i) {
        int u, v, w;
        cin >> u >> v >> w;
        AddUndirectEdge(u, v, w);
    }
    PrintMatrix();
    return 0;
}

