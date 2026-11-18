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

void insert_at_any_position(Node *&head, int pos, int val)
{
    Node *newnode = new Node(val);
    Node *tmp = head;
    for (int i = 1; i < pos; i++)
        tmp = tmp->next;

    newnode->next = tmp->next;
    tmp->next->prev = newnode;

    newnode->prev = tmp;
    tmp->next = newnode;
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

    insert_at_any_position(head, 3, 100);
    insert_at_any_position(head, 1, 200);

    print_forward(head);
    print_backward(tail);

    return 0;
}