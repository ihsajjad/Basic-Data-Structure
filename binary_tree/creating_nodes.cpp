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

void pre_order(Node *root)
{
    if (!root)
        return;
    cout << root->val << " ";
    pre_order(root->left);
    pre_order(root->right);
}

void in_order(Node *root)
{
    if (!root)
        return;
    in_order(root->left);
    cout << root->val << " ";
    in_order(root->right);
}

void post_order(Node *root)
{
    if (!root)
        return;
    post_order(root->left);
    post_order(root->right);
    cout << root->val << " ";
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

int main()
{
    Node *root = new Node(10);
    Node *a = new Node(20);
    Node *b = new Node(30);
    Node *c = new Node(40);
    Node *d = new Node(50);
    Node *e = new Node(60);

    root->left = a;
    root->right = b;
    a->left = c;
    b->left = d;
    b->right = e;

    pre_order(root);
    cout << endl;
    in_order(root);
    cout << endl;
    post_order(root);
    cout << endl;
    level_order(root);

    return 0;
}