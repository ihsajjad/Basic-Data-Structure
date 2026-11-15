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

void delete_at_tail(Node *&head, Node *&tail)
{
    Node *tmp = head;
    while (tmp->next->next != NULL)
        tmp = tmp->next;
    Node *deletenode = tmp->next;
    tmp->next = NULL;
    delete deletenode;
    tail = tmp;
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
    delete_at_tail(head, tail);
    print_linked_list(head);
    cout << "Tail " << tail->val << endl;
    delete_at_tail(head, tail);
    print_linked_list(head);
    cout << "Tail " << tail->val << endl;

    return 0;
}