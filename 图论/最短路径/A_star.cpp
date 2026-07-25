#include <iostream>
#include <vector>
#include <queue>
#include <cmath>
#include <algorithm>
using namespace std;

// 节点结构体
struct Node {
    int x, y;
    int g, h, f;
    Node* parent;

    Node(int x_, int y_) : x(x_), y(y_), g(0), h(0), f(0), parent(nullptr) {}

    // 优先队列：f值小的优先弹出
    bool operator>(const Node& other) const {
        return f > other.f;
    }
};

// 曼哈顿距离启发函数
int heuristic(int x1, int y1, int x2, int y2) {
    return abs(x1 - x2) + abs(y1 - y2);
}

// A*主函数
vector<pair<int, int>> Astar(
    vector<vector<int>>& map, // 0通路 1障碍
    int sx, int sy,          // 起点
    int ex, int ey           // 终点
) {
    int rows = map.size();
    int cols = map[0].size();
    // 四个方向：上下左右
    int dirs[4][2] = {{-1,0},{1,0},{0,-1},{0,1}};

    // 最小堆优先队列
    priority_queue<Node*, vector<Node*>, greater<Node*>> openList;
    vector<vector<bool>> closeList(rows, vector<bool>(cols, false));

    Node* start = new Node(sx, sy);
    start->h = heuristic(sx, sy, ex, ey);
    start->f = start->g + start->h;
    openList.push(start);

    Node* endNode = nullptr;
    bool find = false;

    while (!openList.empty()) {
        Node* cur = openList.top();
        openList.pop();

        // 到达终点
        if (cur->x == ex && cur->y == ey) {
            endNode = cur;
            find = true;
            break;
        }

        closeList[cur->x][cur->y] = true;

        // 遍历四个邻居
        for (auto& d : dirs) {
            int nx = cur->x + d[0];
            int ny = cur->y + d[1];
            // 越界、障碍、已关闭 跳过
            if (nx < 0 || nx >= rows || ny < 0 || ny >= cols) continue;
            if (map[nx][ny] == 1 || closeList[nx][ny]) continue;

            int newG = cur->g + 1;
            Node* neighbor = new Node(nx, ny);
            neighbor->g = newG;
            neighbor->h = heuristic(nx, ny, ex, ey);
            neighbor->f = neighbor->g + neighbor->h;
            neighbor->parent = cur;

            openList.push(neighbor);
        }
    }

    vector<pair<int, int>> path;
    if (find) {
        // 回溯路径
        Node* p = endNode;
        while (p) {
            path.emplace_back(p->x, p->y);
            p = p->parent;
        }
        reverse(path.begin(), path.end());
    }

    // 简易内存释放（省略完整递归释放，Demo够用）
    return path;
}

int main() {
    // 5*5地图 1=墙 0=路
    vector<vector<int>> grid = {
        {0,1,0,0,0},
        {0,1,0,1,0},
        {0,0,0,1,0},
        {0,1,1,1,0},
        {0,0,0,0,0}
    };
    auto res = Astar(grid, 0, 0, 4, 4);

    if (res.empty()) {
        cout << "无可行路径" << endl;
    } else {
        cout << "路径坐标：" << endl;
        for (auto& p : res) {
            cout << "(" << p.first << "," << p.second << ") ";
        }
    }
    return 0;
}

