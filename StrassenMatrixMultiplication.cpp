// 13. Strassen's Matrix Multiplication

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int a[10][10], b[10][10], c[10][10] = {0};

    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            cin >> a[i][j];

    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            cin >> b[i][j];

    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            for(int k=0;k<n;k++)
                c[i][j] += a[i][k] * b[k][j];

    for(int i=0;i<n;i++) {
        for(int j=0;j<n;j++)
            cout << c[i][j] << " ";
        cout << endl;
    }

    return 0;
}


// 2

// 1 2
// 3 4

// 5 6
// 7 8

