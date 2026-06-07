// 3 . Quick Sort

 #include <iostream>
using namespace std;

void quick(int a[], int l, int h) {
    int i = l, j = h, p = a[(l + h) / 2];

    while(i <= j) {
        while(a[i] < p) i++;
        while(a[j] > p) j--;

        if(i <= j) {
            swap(a[i], a[j]);
            i++;
            j--;
        }
    }

    if(l < j) quick(a, l, j);
    if(i < h) quick(a, i, h);
}

int main() {
    int n, a[100];

    cin >> n;

    for(int i = 0; i < n; i++)
        cin >> a[i];

    quick(a, 0, n - 1);

    for(int i = 0; i < n; i++)
        cout << a[i] << " ";

    return 0;
}