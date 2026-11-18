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

void delete_at_head(Node *&head, Node *&tail)
{
    Node *tmp = head;
    head = head->next;
    delete tmp;
    if (!head)
    {
        head = NULL, tail = NULL;
        return;
    }

    head->prev = NULL;
}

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

void print_backward(Node *tail)
{
    for (Node *it = tail; it != NULL; it = it->prev)
        cout << it->val << " ";
    cout << endl;
}

int main()
{
    Node *head = NULL, *tail = NULL;

    while (true)
    {
        int val;
        cin >> val;
        if (val == -1)
            break;
        insert_at_tail(head, tail, val);
    }
    print_forward(head);
    delete_at_head(head, tail);

    print_forward(head);
    delete_at_head(head, tail);
    print_forward(head);

    return 0;
}