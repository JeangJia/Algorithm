#include <iostream>

using namespace std;

const int N = 10010;
int idx, stack[N];

bool empty() { return idx == 0; }
int top() { return (empty()) ? -1 : stack[idx - 1]; }
void push(int n) { stack[idx++] = n; }
void pop() { !empty() ? idx-- : idx += 0; }

int main()
{
    int q;
    cin >> q;
    while (q--)
    {
        char c;
        cin >> c;
        int t;
        if (c == 'i')cin >> t, push(t);
        if (c == 'p')pop();
        if (c == 't')cout << top() << endl;
        if (c == 'e')cout << (empty() ? "Y" : "N") << endl;
    }

    return 0;
}