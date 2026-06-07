// 10. Depth First Search

#include <iostream>
using namespace std;

int a[10][10], visit[10], n;

void dfs(int v) {
    cout << v << " ";
    visit[v] = 1;

    for(int i = 0; i < n; i++)
        if(a[v][i] == 1 && visit[i] == 0)
            dfs(i);
}

int main() {
    cout << "enter the no of element: ";
    cin >> n;

    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            cin >> a[i][j];
        
    dfs(0);

    return 0;
}



// 4
// 0 1 1 0
// 1 0 1 1
// 1 1 0 0
// 0 1 0 0