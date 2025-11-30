#include <iostream>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    int adj[100][100] = {0};
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u][v] = adj[v][u] = 1;
    }

    int start;
    cin >> start;

    int q[100], front = 0, back = 0;
    int vis[100] = {0};

    q[back++] = start;
    vis[start] = 1;

    while (front < back) {
        int u = q[front++];
        cout << u << " ";
        for (int v = 0; v < n; v++)
            if (adj[u][v] && !vis[v]) {
                vis[v] = 1;
                q[back++] = v;
            }
    }
}
//output
//6 7
//0 1
//0 2
//1 3
//1 4
//2 4
//3 5
//4 5
//0
//0 1 2 3 4 5
