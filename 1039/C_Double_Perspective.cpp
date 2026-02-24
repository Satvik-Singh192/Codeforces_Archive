#include <bits/stdc++.h>
using namespace std;

#define endl "\n"

struct Edge {
    int u, v, weight, index;
};

struct DSU {
    vector<int> parent;

    DSU(int size) {
        parent.resize(size + 1);
        for (int i = 0; i <= size; ++i) {
            parent[i] = i;
        }
    }

    int find(int x) {
        if (parent[x] != x) {
            parent[x] = find(parent[x]);
        }
        return parent[x];
    }

    bool unite(int a, int b) {
        int rootA = find(a), rootB = find(b);
        if (rootA == rootB) return false;
        parent[rootB] = rootA;
        return true;
    }
};

void solve() {
    int m;
    cin >> m;

    vector<Edge> edges(m);
    int maxNode = 0;

    for (int i = 0; i < m; ++i) {
        cin >> edges[i].u >> edges[i].v;
        edges[i].weight = edges[i].v - edges[i].u;
        edges[i].index = i + 1;
        maxNode = max({maxNode, edges[i].u, edges[i].v});
    }

    sort(edges.begin(), edges.end(), [](const Edge &a, const Edge &b) {
        return a.weight > b.weight;
    });

    DSU dsu(maxNode);
    vector<int> result;

    for (const Edge &e : edges) {
        if (dsu.unite(e.u, e.v)) {
            result.push_back(e.index);
        }
    }

    cout << result.size() << endl;
    for (int i = 0; i < result.size(); ++i) {
        cout << result[i] << (i + 1 < result.size() ? ' ' : '\n');
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tests;
    cin >> tests;
    while (tests--) {
        solve();
    }
    return 0;
}
