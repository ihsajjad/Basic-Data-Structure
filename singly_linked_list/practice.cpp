#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int val;
    Node *next = NULL;

    Node(int val)
    {
        this->val = val;
        this->next = NULL;
    }
};

int list_size = 0;

void insert_at_head(Node *&head, Node *&tail, int val)
{
    Node *newnode = new Node(val);
    list_size++;

    if (!head)
    {
        head = newnode;
        tail = newnode;
    }

    newnode->next = head;
    head = newnode;
}

void insert_at_any_position(Node *&head, Node *&tail, int pos, int val)
{
    Node *tmp = head;

    for (int i = 1; i < pos; i++)
        tmp = tmp->next;

    Node *newnode = new Node(val);
    newnode->next = tmp->next;
    tmp->next = newnode;
    list_size++;
    if (pos == list_size)
        tail = newnode;
}

void insert_at_tail(Node *&head, Node *&tail, int val)
{
    list_size++;
    Node *newnode = new Node(val);
    if (!head)
    {
        head = newnode;
        tail = newnode;
        return;
    }

    tail->next = newnode;
    tail = newnode;
}

void print_list(Node *head)
{
    Node *tmp = head;
    while (tmp != NULL)
    {
        cout << tmp->val << " ";
        tmp = tmp->next;
    }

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

    int q;
    cin >> q;
    while (q--)
    {
        int pos, val;
        cin >> pos >> val;
        if (pos > list_size)
            cout << "Invalid" << endl;
        else
        {
            insert_at_any_position(head, tail, pos, val);
            print_list(head);
        }
    }

    return 0;
}