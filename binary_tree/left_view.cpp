#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int val;
    Node *left = NULL;
    Node *right = NULL;

    Node(int val)
    {
        this->val = val;
    }
};

vector<int> left_view(Node *root)
{
    vector<int> ans;
    vector<bool> freq(3005, false);

    if (!root)
        return ans;

    queue<pair<Node *, int>> q;
    q.push({root, 1});

    while (!q.empty())
    {
        pair<Node *, int> parent = q.front();
        q.pop();
        Node *node = parent.first;
        int level = parent.second;

        if (!freq[level])
        {
            ans.push_back(node->val);
            freq[level] = true;
        }

        if (node->left)
            q.push({node->left, level + 1});
        if (node->right)
            q.push({node->right, level + 1});
    }

    return ans;
}

Node *input_tree()
{
    int val;
    cin >> val;
    Node *root = (val == -1) ? NULL : new Node(val);

    queue<Node *> q;
    if (root)
        q.push(root);

    while (!q.empty())
    {
        Node *p = q.front();
        q.pop();

        int l, r;
        cin >> l >> r;

        p->left = (l == -1) ? NULL : new Node(l);
        p->right = (r == -1) ? NULL : new Node(r);

        if (p->left)
            q.push(p->left);
        if (p->right)
            q.push(p->right);
    }

    return root;
}

int main()
{
    Node *root = input_tree();

    vector<int> v = left_view(root);
    for (int c : v)
        cout << c << " ";

    return 0;
}