#include <iostream>
#include <ctime>
#include <vector>
using namespace std;
void quickSort(vector<int> a, int begin, int end)
{
    if (begin >= end)
        return;
    int left = begin, right = end;
    int mid = left + rand() % (right - left + 1);
    swap(a[left], a[mid]);
    int pivot = a[left];
    while (left < right)
    {
        while (left < right && a[right] > pivot)
            right--;
        if (left < right)
        {
            a[left] = a[right];
            left++;
        }
        while (left < right && a[left] < pivot)
            left++;
        if (left < right)
        {
            a[right] = a[left];
            right--;
        }
    }
    a[left] = pivot;
    quickSort(a, begin, left - 1);
    quickSort(a, left + 1, end);
}
void qsort(vector<int> &a, int l, int r)
{
    if (l >= r)
        return;
    int pivot = a[l], i = l - 1, j = r + 1;
    while (i < j)
    {
        do
            i++;
        while (a[i] < pivot);
        do
            j--;
        while (a[j] > pivot);
        if (i < j)
            swap(a[i], a[j]);
    }
    qsort(a, l, j);
    qsort(a, j + 1, r);
}
int main()
{
    srand((unsigned)time(NULL));
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];
    qsort(a, 0, n - 1);
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";

    return 0;
}