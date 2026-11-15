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

    bool flag = true;

    for (Node *it = head; it != NULL; it = it->next)
        for (Node *it2 = it->next; it2 != NULL; it2 = it2->next)
            if (it->val > it2->val)
            {
                flag = false;
                break;
            }

    cout << (flag ? "YES" : "NO") << endl;

    return 0;
}