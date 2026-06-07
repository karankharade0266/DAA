// 7.  Matrix Chain Multiplication

#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int p[10], dp[10][10];

    for(int i = 0; i < n; i++)
        cin >> p[i];

    for(int i = 1; i < n; i++)
        dp[i][i] = 0;

    for(int len = 2; len < n; len++) {
        for(int i = 1; i < n - len + 1; i++) {
            int j = i + len - 1;
            dp[i][j] = 99999;

            for(int k = i; k < j; k++) {
                int cost = dp[i][k] + dp[k+1][j]
                         + p[i-1] * p[k] * p[j];

                if(cost < dp[i][j])
                    dp[i][j] = cost;
            }
        }
    }

    cout << "Minimum Cost = " << dp[1][n-1];

    return 0;
}

// input
// 4
// 10 20 30 40