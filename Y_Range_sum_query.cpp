#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, q;
    cin >> n >> q;
    vector<int> v(n);
    vector<long long> pre_sum(n, 0);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
        if (i == 0)
            pre_sum[i] = v[i];
        else
            pre_sum[i] = pre_sum[i - 1] + v[i];
    }

    while (q--) // 10^5
    {
        int l, r;
        cin >> l >> r;
        l--, r--;

        if (l > 0)
            cout << (pre_sum[r] - pre_sum[l - 1]) << endl;
        else
            cout << (pre_sum[r]) << endl;
    }

    return 0;
}