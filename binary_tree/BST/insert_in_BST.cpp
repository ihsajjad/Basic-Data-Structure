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

void level_order(Node *root)
{
    if (!root)
        return;
    queue<Node *> q;
    q.push(root);

    while (!q.empty())
    {
        Node *f = q.front();
        q.pop();

        cout << f->val << " ";
        if (f->left)
            q.push(f->left);
        if (f->right)
            q.push(f->right);
    }
}

void insert(Node *root, int val)
{
    if (!root)
    {
        root = new Node(val);
        return;
    }

    if (root->val > val)
    {
        if (root->left)
            insert(root->left, val);
        else
            root->left = new Node(val);
    }
    else
    {
        if (root->right)
            insert(root->right, val);
        else
            root->right = new Node(val);
    }
}

int main()
{
    Node *root = input_tree();
    insert(root, 21);
    level_order(root);

    return 0;
}