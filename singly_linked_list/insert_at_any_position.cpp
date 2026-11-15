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

// void insert_at_any_position(Node *&head, int val, int idx)
// {
//     Node *newnode = new Node(val);
//     if (head == NULL)
//     {
//         head = newnode;
//         return;
//     }

//     Node *tmp = head;
//     idx--;
//     while (idx--)
//         tmp = tmp->next;

//     newnode->next = tmp->next;
//     tmp->next = newnode;
// }

void insert_at_any_position(Node *&head, int idx, int val)
{
    Node *newnode = new Node(val);
    Node *tmp = head;

    if (!head)
    {
        head = newnode;
        return;
    }

    for (int i = 1; i < idx; i++)
        tmp = tmp->next;

    newnode->next = tmp->next;
    tmp->next = newnode;
}

void print_linked_list(Node *head)
{
    Node *tmp = head;
    while (tmp)
    {
        cout << tmp->val << " ";
        tmp = tmp->next;
    }
}

int main()
{
    Node *head = NULL;

    insert_at_any_position(head, 1, 40);
    insert_at_any_position(head, 1, 70);
    insert_at_any_position(head, 0, 80);

    print_linked_list(head);

    return 0;
}