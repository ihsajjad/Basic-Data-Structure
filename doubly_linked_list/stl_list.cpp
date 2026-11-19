#include <bits/stdc++.h>
using namespace std;

int main()
{
    // list<int> ls(10, 3);

    // for (auto it = ls.begin(); it != ls.end(); it++)
    // {
    //     cout << *it << endl;
    // }

    list<int> l2 = {10, 20, 30, 40, 50};

    for (int child : l2)
    {
        cout << child << endl;
    }

    l2.reverse();
    for (int child : l2)
    {
        cout << child << endl;
    }

    return 0;
}