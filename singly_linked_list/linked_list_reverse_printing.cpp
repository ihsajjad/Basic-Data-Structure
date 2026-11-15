#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int val;
    Node *next;

    Node(int val)
    {
        this->val = val;
        this->next = NULL;
    }
};

// OPTIMIZED WAY TO INSERT AT TAIL
void insert_at_tail(Node *&head, Node *&tail, int val)
{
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

void reverse_print_linked_list(Node *tmp)
{
    if (tmp == NULL)
        return;

    reverse_print_linked_list(tmp->next);
    cout << tmp->val << " ";
}

int main()
{
    Node *head = NULL, *tail = NULL;

    int val;
    while (cin >> val)
    {
        if (val == -1)
            break;

        insert_at_tail(head, tail, val);
    }

    reverse_print_linked_list(head);

    return 0;
}