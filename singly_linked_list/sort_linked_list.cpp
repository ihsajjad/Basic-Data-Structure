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

void sort_list(Node *&head)
{
    Node *tmp = head;
    while (tmp != NULL)
    {
        Node *tmp2 = tmp;
        while (tmp2 != NULL)
        {
            if (tmp->val < tmp2->val)
                swap(tmp->val, tmp2->val);
            tmp2 = tmp2->next;
        }
        tmp = tmp->next;
    }
}

void print_linked_list(Node *head)
{
    Node *tmp = head;
    while (tmp)
    {
        cout << tmp->val << " ";
        tmp = tmp->next;
    }
    cout << endl;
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

    print_linked_list(head);
    sort_list(head);
    print_linked_list(head);

    return 0;
}