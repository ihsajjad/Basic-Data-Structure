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

vector<int> rightSideView(Node *root)
{
    vector<int> ans;
    vector<bool> freq(100, false);

    queue<pair<Node *, int>> q;
    if (root)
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

        if (node->right)
            q.push({node->right, level + 1});
        if (node->left)
            q.push({node->left, level + 1});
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

        // __________________ LONGCUT ________________
        // Node *myLeft = NULL, *myRight = NULL;
        // if (l != -1)
        //     myLeft = new Node(l);
        // if (r != -1)
        //     myRight = new Node(r);

        // p->left = myLeft;
        // p->right = myRight;

        // ______________ SHORTCUT ________________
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

    level_order(root);
    vector<int> ans = rightSideView(root);
    cout << endl;
    for (int c : ans)
        cout << c << " ";
    return 0;
}