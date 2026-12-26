// You need to take a singly linked list of integer value as input and print the difference between the maximum and minimum value of the singly linked list.

// Note: You must use singly linked list to solve this problem, otherwise you will not get marks.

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

void insert_head(Node *&head, Node *&tail, int val)
{
    Node *newHead = new Node(val);
    if (head == NULL)
    {
        head = newHead;
        tail = newHead;
        return;
    }
    newHead->next = head;
    head = newHead;
}

void insert_tail(Node *&head, Node *&tail, int val)
{
    Node *newTail = new Node(val);

    if (head == NULL)
    {
        head = newTail;
        tail = newTail;
        return;
    }
    tail->next = newTail;
    tail = newTail;
}

void delete_node(Node *&head, Node *&tail, int index)
{
    Node *tmp = head;
    int count = 0;

    while (tmp != NULL)
    {
        count++;
        tmp = tmp->next;
    }
    if (index < 0 || index >= count)
    {
        return;
    }
    tmp = head;

    if (index == 0)
    {
        if (head == tail)
        {
            head = NULL;
            tail = NULL;
            return;
        }

        Node *deleteNode = head;
        head = head->next;
        delete deleteNode;
        return;
    }

    for (int i = 0; i < index - 1; i++)
    {
        tmp = tmp->next;
    }

    Node *deleteNode = tmp->next;
    tmp->next = tmp->next->next;
    delete deleteNode;

    if (tmp->next == NULL)
    {
        tail = tmp;
    }
}

void print_linked_list(Node *head)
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
    Node *head = NULL;
    Node *tail = NULL;

    int test;
    cin >> test;

    while (test--)
    {

        int x, val;
        cin >> x >> val;

        if (x == 0)
        {
            insert_head(head, tail, val);
        }

        if (x == 1)
        {
            insert_tail(head, tail, val);
        }

        if (x == 2)
        {
            delete_node(head, tail, val);
        }

        print_linked_list(head);
    }
    return 0;
}