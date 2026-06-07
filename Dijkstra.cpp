// 11. Dijkstra's

#include <iostream>
using namespace std;

int main() {
    int n, cost[10][10], dist[10], visit[10] = {0};

    cin >> n;

    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            cin >> cost[i][j];

    for(int i = 0; i < n; i++)
        dist[i] = cost[0][i];

    visit[0] = 1;

    for(int k = 1; k < n; k++) {
        int min = 999, u;

        for(int i = 0; i < n; i++)
            if(!visit[i] && dist[i] < min) {
                min = dist[i];
                u = i;
            }

        visit[u] = 1;

        for(int i = 0; i < n; i++)
            if(!visit[i] && dist[u] + cost[u][i] < dist[i])
                dist[i] = dist[u] + cost[u][i];
    }

    cout << "Shortest Distances:\n";

    for(int i = 0; i < n; i++)
        cout << dist[i] << " ";

    return 0;
}


// 4
// 0 2 4 999
// 2 0 1 7
// 4 1 0 3
// 999 7 3 0