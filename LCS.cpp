// 6. largest common subsequence (LCS)

#include <iostream>
using namespace std;

int main() {
    string s1, s2;
    cin >> s1 >> s2;

    int m = s1.length();
    int n = s2.length();

    int dp[100][100];

    for(int i = 0; i <= m; i++)
        dp[i][0] = 0;

    for(int j = 0; j <= n; j++)
        dp[0][j] = 0;

    for(int i = 1; i <= m; i++) {
        for(int j = 1; j <= n; j++) {
            if(s1[i-1] == s2[j-1])
                dp[i][j] = dp[i-1][j-1] + 1;
            else
                dp[i][j] = max(dp[i-1][j], dp[i][j-1]);
        }
    }

    cout << "Length of LCS = " << dp[m][n];

    return 0;
}

// Input
// ABCDGH
// AEDFHR