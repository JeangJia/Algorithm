#include <iostream>

using namespace std;

const int N = 1e5 + 10;
int n, a[N], tem[N];

void mergeSort(int a[], int l, int r)
{
    if (l >= r)
        return;
    int mid = l + (r - l) / 2;
    mergeSort(a, l, mid);
    mergeSort(a, mid + 1, r);

    int i = l, j = mid + 1, k = 0;
    while (i <= mid && j <= r)
        a[i] <= a[j] ? tem[k++] = a[i++] : tem[k++] = a[j++];
    while (i <= mid)
        tem[k++] = a[i++];
    while (j <= r)
        tem[k++] = a[j++];
    for (int i = l; i <= r; i++)
        a[i] = tem[i - l];
}

int main()
{
    cin >> n;
    for (int i = 0; i < n; i++)
        cin >> a[i];
    mergeSort(a, 0, n - 1);
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    return 0;
}