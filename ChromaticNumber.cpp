// 16. Chromatic Number

#include <iostream>
using namespace std;

int g[10][10], color[10];
int n;

bool safe(int v, int c) {
    for(int i = 0; i < n; i++)
        if(g[v][i] && color[i] == c)
            return false;
    return true;
}

bool solve(int v, int m) {
    if(v == n)
        return true;

    for(int c = 1; c <= m; c++) {
        if(safe(v, c)) {
            color[v] = c;

            if(solve(v + 1, m))
                return true;

            color[v] = 0;
        }
    }

    return false;
}

int main() {
    cin >> n;

    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            cin >> g[i][j];

    int m;

    for(m = 1; m <= n; m++) {
        for(int i = 0; i < n; i++)
            color[i] = 0;

        if(solve(0, m))
            break;
    }

    cout << "Chromatic Number = " << m;

    return 0;
}



// 4

// 0 1 1 1
// 1 0 1 0
// 1 1 0 1
// 1 0 1 0