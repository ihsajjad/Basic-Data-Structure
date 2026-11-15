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

// BRUTE-FORCE WAY WITH TIME COMPLEXITY O(n).
// void insert_at_tail(Node *&head, int val)
// {
//     Node *newnode = new Node(val);
//     if (head == NULL)
//     {
//         head = newnode;
//         return;
//     }

//     Node *tmp = head;
//     while (tmp->next != NULL)
//         tmp = tmp->next;

//     tmp->next = newnode;
// }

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
    Node *head = NULL, *tail = NULL;

    int n;
    cin >> n;
    while (n--)
    {
        int val;
        cin >> val;
        insert_at_tail(head, tail, val);
    }

    print_linked_list(head);

    return 0;
}