// 9. Breadth First Search

#include <iostream>
using namespace std;

int main() {
    int a[10][10], visit[10] = {0};
    int q[10], front = 0, rear = 0;
    int n, start;

    cin >> n;

    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            cin >> a[i][j];

    cin >> start;

    q[rear++] = start;
    visit[start] = 1;

    while(front < rear) {
        int v = q[front++];

        cout << v << " ";

        for(int i = 0; i < n; i++) {
            if(a[v][i] == 1 && visit[i] == 0) {
                q[rear++] = i;
                visit[i] = 1;
            }
        }
    }

    return 0;
}



// 4

// 0 1 1 0
// 1 0 1 1
// 1 1 0 0
// 0 1 0 0

// 0