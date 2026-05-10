#include <iostream>
#include <queue>
#include <cstring>

using namespace std;

const int MAXN = 5010;
const int MAXM = 200010;
const int INF = 0x3f3f3f3f;

// 链式前向星
int head[MAXN], nex[MAXM << 1], to[MAXM << 1], w[MAXM << 1], cnt = 0;

// Prim
bool vis[MAXN];
int dis[MAXN]; // dis[i] 表示节点 i 到达当前生成树的最短边权
int n, m, ans = 0;

struct Node {
    int u, dist;
    bool operator>(const Node& other) const {
        return dist > other.dist;
    }
};
priority_queue<Node, vector<Node>, greater<Node>> pq;

void add_edge(int u, int v, int weight) {
    nex[cnt] = head[u];
    to[cnt] = v;
    w[cnt] = weight;
    head[u] = cnt++;
}

void prim(int start) {
    // 初始化起点
    dis[start] = 0;
    pq.push({start, 0});

    while (!pq.empty()) {
        Node t = pq.top();
        pq.pop();
        int u = t.u;

        // 1. 如果这个点已经被处理过,跳过(这是关键:过滤堆里过时的数据)
        if (vis[u]) continue;

        // 2. 处理这个点
        vis[u] = true;
        ans += t.dist; // 累加边权

        // 3. 遍历邻接点,进行松弛操作
        for (int i = head[u]; i != -1; i = nex[i]) {
            int v = to[i];
            int weight = w[i];

            // 如果 v 没被加入生成树,且这条边更短
            if (!vis[v] && weight < dis[v]) {
                dis[v] = weight; // 更新
                pq.push({v, dis[v]}); // 放入堆(注意:旧的 (v, 旧距离) 还在堆里,但会被上面的 vis 过滤掉)
            }
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin >> n >> m;

    // 初始化
    memset(head, -1, sizeof(head));
    memset(dis, 0x3f, sizeof(dis)); // 初始化为无穷大

    // 建图
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        add_edge(u, v, w);
        add_edge(v, u, w); // 无向图
    }

    // 从节点 1 开始跑
    prim(1);
    // 检查连通性:如果还有点没被访问,说明不连通
    bool connected = true;
    for (int i = 1; i <= n; i++) {
        if (!vis[i]) {
            connected = false;
            break;
        }
    }

    if (connected) {
        cout << ans << endl;
    } else {
        cout << "orz" << endl;
    }

    return 0;
}