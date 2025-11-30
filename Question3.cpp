#include <iostream>
using namespace std;

struct Edge {
    int u, v, w;
};

int parent[100];

int find(int x) {
    if (parent[x] == x) return x;
    return parent[x] = find(parent[x]);
}

void unite(int a, int b) {
    a = find(a);
    b = find(b);
    parent[b] = a;
}

int main() {
    int n, m;
    cin >> n >> m;

    Edge edges[100];
    for (int i = 0; i < m; i++)
        cin >> edges[i].u >> edges[i].v >> edges[i].w;

    for (int i = 0; i < m - 1; i++)
        for (int j = i + 1; j < m; j++)
            if (edges[j].w < edges[i].w) {
                Edge t = edges[i];
                edges[i] = edges[j];
                edges[j] = t;
            }

    for (int i = 0; i < n; i++) parent[i] = i;

    int total = 0;
    for (int i = 0; i < m; i++) {
        if (find(edges[i].u) != find(edges[i].v)) {
            total += edges[i].w;
            unite(edges[i].u, edges[i].v);
        }
    }

    cout << total;
}
//output
//4 5
//0 1 10
//0 2 6
//0 3 5
//1 3 15
//2 3 4
//19
