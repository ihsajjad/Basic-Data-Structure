#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int val;
    Node *prev;
    Node *next;

    Node(int val)
    {
        this->val = val;
        this->prev = NULL;
        this->next = NULL;
    }
};

void insert_at_tail(Node *&head, Node *&tail, int val)
{
    Node *newnode = new Node(val);
    if (!head)
    {
        head = newnode, tail = newnode;
        return;
    }

    tail->next = newnode;
    newnode->prev = tail;
    tail = newnode;
}

void print_forward(Node *head)
{
    for (Node *it = head; it != NULL; it = it->next)
        cout << it->val << " ";
    cout << endl;
}

void take_input(Node *&head, Node *&tail)
{
    while (true)
    {
        int val;
        cin >> val;
        if (val == -1)
            break;
        insert_at_tail(head, tail, val);
    }
}

bool cheack_same(Node *head, Node *head2)
{
    Node *tmp = head, *tmp2 = head2;

    bool flag = true;

    while (tmp || tmp2)
    {
        if ((tmp && !tmp2) || (!tmp && tmp2))
        {
            flag = false;
            break;
        }

        if (tmp->val != tmp2->val)
            flag = false;

        tmp = tmp->next, tmp2 = tmp2->next;
    }

    return flag;
}

int main()
{
    Node *head = NULL, *tail = NULL;
    take_input(head, tail);

    Node *head2 = NULL, *tail2 = NULL;
    take_input(head2, tail2);

    bool is_same = cheack_same(head, head2);

    cout << (is_same ? "YES" : "NO") << endl;

    return 0;
}