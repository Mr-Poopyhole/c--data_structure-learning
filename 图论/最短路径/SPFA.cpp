#include <queue>
int cnt[MAXN]; // cnt[x]:x????
bool inQueue[MAXN];

bool SPFA(int s) {
    fill(dis, dis+n+1, INF);
    queue<int> q;
    dis[s] = 0;
    q.push(s);
    inQueue[s] = true;
    cnt[s] = 1;

    while (!q.empty()) {
        int u = q.front();
        q.pop();
        inQueue[u] = false;

        for (auto &e : edges) {
            if (e.u != u) continue; // ???u????
            int v = e.v, w = e.w;
            if (dis[v] > dis[u] + w) {
                dis[v] = dis[u] + w;
                if (!inQueue[v]) {
                    q.push(v);
                    inQueue[v] = true;
                    cnt[v]++;
                    // ????>=n,????n??,????
                    if (cnt[v] >= n) return false;
                }
            }
        }
    }
    return true;
}

