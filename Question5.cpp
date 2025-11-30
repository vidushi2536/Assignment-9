#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int g[100][100];
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> g[i][j];

    int src;
    cin >> src;

    int dist[100], vis[100];
    for (int i = 0; i < n; i++) {
        dist[i] = 1000000;
        vis[i] = 0;
    }

    dist[src] = 0;

    for (int count = 0; count < n; count++) {
        int u = -1;
        for (int i = 0; i < n; i++)
            if (!vis[i] && (u == -1 || dist[i] < dist[u]))
                u = i;

        vis[u] = 1;

        for (int v = 0; v < n; v++)
            if (g[u][v] && dist[u] + g[u][v] < dist[v])
                dist[v] = dist[u] + g[u][v];
    }

    for (int i = 0; i < n; i++)
        cout << dist[i] << " ";
}
//output
//5
//0 10 0 5 0
//0 0 1 2 0
//0 0 0 0 4
//0 3 9 0 2
//7 0 6 0 0
//0
//0 8 9 5 7
