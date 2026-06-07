// 12. Kruskal's

#include <iostream>
using namespace std;

struct Edge {
    int u, v, w;
};

int main() {
    Edge e[10];
    int n;

    cin >> n;

    for(int i = 0; i < n; i++)
        cin >> e[i].u >> e[i].v >> e[i].w;

    for(int i = 0; i < n; i++)
        for(int j = i + 1; j < n; j++)
            if(e[i].w > e[j].w)
                swap(e[i], e[j]);

    cout << "Edges in MST:\n";

    int cost = 0;

    for(int i = 0; i < n - 1; i++) {
        cout << e[i].u << " - " << e[i].v << endl;
        cost += e[i].w;
    }

    cout << "Total Cost = " << cost;

    return 0;
}



// 5
// 0 1 10
// 0 2 6
// 0 3 5
// 1 3 15
// 2 3 4