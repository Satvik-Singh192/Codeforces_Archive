#include <bits/stdc++.h>
using namespace std;

struct dsu {
    vector<int> parent, size;
    dsu(int n) {
        parent.resize(n+1);
        size.assign(n+1, 1);
        for(int i=0; i<=n; i++) {
            parent[i] = i; 
        }
    }
    int find_set(int x) {
        if(parent[x] == x) return x;
        return parent[x] = find_set(parent[x]);
    }
    bool union_set(int a, int b) {
        a = find_set(a);
        b = find_set(b);
        if(a == b) return false;
        if(size[a] < size[b]) swap(a, b);
        parent[b] = a;
        size[a] += size[b];
        return true;
    }
};

struct Edge {
    int a, b;
    long long num;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    unordered_map<long long, vector<int>> num_to_people;

    for(int person=1; person<=n; person++) {
        int cnt;
        cin >> cnt;
        for(int j=0; j<cnt; j++) {
            long long num;
            cin >> num;
            num_to_people[num].push_back(person);
        }
    }

    dsu uf(n);
    vector<Edge> edges;

    for(auto &entry : num_to_people) {
        long long num = entry.first;
        vector<int> &people = entry.second;

        for(int i=1; i<(int)people.size(); i++) {
            if(uf.union_set(people[0], people[i])) {
                edges.push_back({people[0], people[i], num});
            }
        }
    }

    if((int)edges.size() != n-1) {
        cout << "impossible\n";
    } else {
        for(auto &edge : edges) {
            cout << edge.a << " " << edge.b << " " << edge.num << "\n";
        }
    }

    return 0;
}
