#include <iostream>
using namespace std;

int adj[100][100];
int vis[100];

void dfs(int u, int n) {
    vis[u] = 1;
    cout << u << " ";
    for (int v = 0; v < n; v++)
        if (adj[u][v] && !vis[v])
            dfs(v, n);
}

int main() {
    int n, m;
    cin >> n >> m;

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            adj[i][j] = 0;

    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u][v] = adj[v][u] = 1;
    }

    int start;
    cin >> start;

    for (int i = 0; i < n; i++) vis[i] = 0;
    dfs(start, n);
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
//0 1 3 5 4 2
