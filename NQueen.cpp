// 8. N-Queen

#include <iostream>
using namespace std;

int x[10], n = 4;

bool place(int k, int i) {
    for(int j = 1; j < k; j++)
        if(x[j] == i || abs(x[j] - i) == abs(j - k))
            return false;
    return true;
}

void nqueen(int k) {
    for(int i = 1; i <= n; i++) {
        if(place(k, i)) {
            x[k] = i;

            if(k == n) {
                for(int j = 1; j <= n; j++)
                    cout << x[j] << " ";
                cout << endl;
            }
            else
                nqueen(k + 1);
        }
    }
}

int main() {
    nqueen(1);
    return 0;
}