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
        cout << tmp->val << endl;
        tmp = tmp->next;
    }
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

    int mid = (list_size / 2) - 1;

    Node *tmp = head;

    while (mid)
    {
        tmp = tmp->next;
        mid--;
    }

    if (list_size % 2)
        cout << tmp->val << endl;
    else
        cout << tmp->val << " " << tmp->next->val << endl;
    return 0;
}