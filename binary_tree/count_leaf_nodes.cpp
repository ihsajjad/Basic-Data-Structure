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

int count_leaf(Node *root)
{
    if (!root)
        return 0;

    if (!root->left && !root->right)
        return 1;

    int l = count_leaf(root->left);
    int r = count_leaf(root->right);

    return l + r;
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
    cout << count_leaf(root) << endl;
    return 0;
}