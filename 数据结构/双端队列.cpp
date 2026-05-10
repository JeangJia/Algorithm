#include <iostream>
// #include<deque>

using namespace std;

const int N = 10010;
int l=N/2, r=N/2,size, deque[N];

void insertFront(int n) { deque[--l] = n,size++; }
void insertEnd(int n) { deque[r++] = n, size++; }
void popFront() { (l != r) ? l++,size-- : l += 0; }
void popEnd() { (l != r) ? r--,size-- : r += 0; }
int getFront() { return (l != r) ? deque[l] : -1; }
int getEnd() { return (l != r) ? deque[r - 1] : -1; }
int getSize() { return size; }
bool empty() { return l == r; }

int main()
{
    int q;
    cin >> q;
    while (q--)
    {
        string s;int t;cin >> s;
        if (s == "il")cin >> t, insertFront(t);
        if (s == "ir")cin >> t, insertEnd(t);
        if (s == "pl")popFront();
        if (s == "pr")popEnd();
        if (s == "gl")cout << getFront() << endl;
        if (s == "gr")cout << getEnd() << endl;
        if (s == "gs")cout << getSize() << endl;
        if (s == "em")cout << (empty() ? "Y" : "N") << endl;
    }

    return 0;
}