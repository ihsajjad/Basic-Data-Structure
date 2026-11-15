#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++)
        cin >> v[i];

    int cnt = 0;
    for (int x : v)
        if (find(v.begin(), v.end(), x + 1) != v.end())
            cnt++;

    cout << cnt << endl;
    return 0;
}