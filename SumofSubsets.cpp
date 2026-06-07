// 14. Sum of Subsets

#include <iostream>
using namespace std;

int a[10], n, sum;

void subset(int i, int s) {
    if(s == sum) {
        cout << "Found\n";
        return;
    }

    if(i == n || s > sum)
        return;

    subset(i + 1, s + a[i]);
    subset(i + 1, s);
}

int main() {
    cin >> n;

    for(int i = 0; i < n; i++)
        cin >> a[i];

    cin >> sum;

    subset(0, 0);

    return 0;
}


// 4
// 2 4 6 8
// 10