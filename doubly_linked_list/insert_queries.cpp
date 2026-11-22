#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int val;
    Node *next;
    Node *prev;

    Node(int val)
    {
        this->val = val;
        this->next = NULL;
        this->prev = NULL;
    }
};

int ls_size = 0;
void insert_at_any_position(Node *&head, Node *&tail, int pos, int val)
{
    ls_size++;
    Node *newnode = new Node(val);

    if (!head)
    {
        head = newnode;
        tail = newnode;
        return;
    }

    Node *tmp = head;
    for (int i = 1; i < pos; i++)
        tmp = tmp->next;

    newnode->next = tmp->next;
    if (tmp->next)
        tmp->next->prev = newnode;

    tmp->next = newnode;
    newnode->prev = tmp;

    if (ls_size - 1 == pos)
        tail = newnode;
}

void print_forward(Node *head)
{
    Node *tmp = head;
    while (tmp)
    {
        cout << tmp->val << " ";
        tmp = tmp->next;
    }

    cout << endl;
}

void print_backward(Node *tail)
{
    Node *tmp = tail;
    while (tmp)
    {
        cout << tmp->val << " ";
        tmp = tmp->prev;
    }
    cout << endl;
}

int main()
{
    Node *head = NULL, *tail = NULL;

    int q;
    cin >> q;

    while (q--)
    {
        int x, val;
        cin >> x >> val;
        if (x <= ls_size)
        {
            insert_at_any_position(head, tail, x, val);
            print_forward(head);
            print_backward(tail);
        }
        else
            cout << "Invalid" << endl;
    }

    return 0;
}