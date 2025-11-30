#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int g[100][100];
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> g[i][j];

    int key[100], vis[100];
    for (int i = 0; i < n; i++) {
        key[i] = 1000000;
        vis[i] = 0;
    }

    key[0] = 0;
    int total = 0;

    for (int c = 0; c < n; c++) {
        int u = -1;
        for (int i = 0; i < n; i++)
            if (!vis[i] && (u == -1 || key[i] < key[u]))
                u = i;

        vis[u] = 1;
        total += key[u];

        for (int v = 0; v < n; v++)
            if (g[u][v] && !vis[v] && g[u][v] < key[v])
                key[v] = g[u][v];
    }

    cout << total;
}
//output
//5
//0 2 0 6 0
//2 0 3 8 5
//0 3 0 0 7
//6 8 0 0 9
//0 5 7 9 0
//16
