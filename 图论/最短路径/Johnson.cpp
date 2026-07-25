#include <iostream>
#include <vector>
#include <queue>
#include <climits>
#include <algorithm>
using namespace std;

const int MAXN = 205;
const int INF = INT_MAX / 2;

// ??????,??SPFA?h??
struct EdgeRaw {
    int u, v, w;
};
vector<EdgeRaw> rawEdges;

// ?????????,?Dijkstra
vector<pair<int, int>> adj[MAXN];

int h[MAXN];       // ????
int dist[MAXN][MAXN]; // ?????????
int n, m;

// ???????
void addRawEdge(int u, int v, int w) {
    rawEdges.push_back({u, v, w});
}

// SPFA ?????0?h[],???????
bool SPFA() {
    vector<bool> inq(n + 1, false);
    vector<int> cnt(n + 1, 0);
    fill(h, h + n + 1, INF);
    queue<int> q;

    h[0] = 0;
    q.push(0);
    inq[0] = true;
    cnt[0] = 1;

    while (!q.empty()) {
        int u = q.front();
        q.pop();
        inq[u] = false;

        for (auto &e : rawEdges) {
            if (e.u != u) continue;
            int v = e.v, w = e.w;
            if (h[v] > h[u] + w) {
                h[v] = h[u] + w;
                if (!inq[v]) {
                    q.push(v);
                    inq[v] = true;
                    cnt[v]++;
                    if (cnt[v] > n) return false; // ????
                }
            }
        }
    }
    return true;
}

// ???s????Dijkstra,??dist'[s][]
void Dijkstra(int s) {
    vector<int> d(n + 1, INF);
    vector<bool> vis(n + 1, false);
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> heap;

    d[s] = 0;
    heap.emplace(0, s);

    while (!heap.empty()) {
        auto [dis_u, u] = heap.top();
        heap.pop();
        if (vis[u]) continue;
        vis[u] = true;

        for (auto &edge : adj[u]) {
            int v = edge.first;
            int ww = edge.second;
            if (!vis[v] && d[v] > d[u] + ww) {
                d[v] = d[u] + ww;
                heap.emplace(d[v], v);
            }
        }
    }

    // ??????????dist[s][t]
    for (int t = 1; t <= n; t++) {
        if (d[t] == INF)
            dist[s][t] = INF;
        else
            dist[s][t] = d[t] - h[s] + h[t];
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;

    // 1. ?????
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        addRawEdge(u, v, w);
    }

    // 2. ????0?????0??
    for (int i = 1; i <= n; i++) {
        addRawEdge(0, i, 0);
    }

    // 3. SPFA???h,????
    bool ok = SPFA();
    if (!ok) {
        cout << "???????,Johnson????" << endl;
        return 0;
    }

    // 4. ??????????????
    for (auto &e : rawEdges) {
        int u = e.u, v = e.v, w = e.w;
        if (u == 0) continue; // ???????????Dijkstra?
        int newW = w + h[u] - h[v];
        adj[u].emplace_back(v, newW);
    }

    // 5. ???????Dijkstra
    for (int s = 1; s <= n; s++) {
        Dijkstra(s);
    }

    // 6. ?????????
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (dist[i][j] == INF)
                cout << "8\t";
            else
                cout << dist[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}

