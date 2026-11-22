#include <bits/stdc++.h>
using namespace std;

class myQueue
{
public:
    queue<int> q;

    void push(int val)
    {
        q.push(val);
    }
    // void pop()
    // {
    //     }
    // int front()
    // {
    // }
    // int size()
    // {
    // }
    // bool empty()
    // {
    // }
    // int back()
    // {
    // }
};

int main()
{
    queue<int> q;
    int n;
    cin >> n;
    while (n--)
    {
        int val;
        cin >> val;
        q.push(val);
    }
    queue<int> q2 = q;
    while (!q2.empty())
    {
        cout << q2.front() << " ";
        q2.pop();
    }
    return 0;
}