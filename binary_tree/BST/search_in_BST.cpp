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

bool search(Node *root, int val)
{
    if (!root)
        return false;

    if (root->val == val)
        return true;

    if (root->val > val)
        return search(root->left, val);
    else
        return search(root->right, val);
}

int main()
{
    Node *root = input_tree();

    cout << (search(root, 70) ? "Found" : "Not Found") << endl;

    return 0;
}