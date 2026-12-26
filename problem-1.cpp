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

void insert_tail(Node *&head, Node *&tail, int val)
{
    Node *newNode = new Node(val);

    if (head == NULL)
    {
        head = newNode;
        tail = newNode;
        return;
    }

    tail->next = newNode;
    tail = newNode;
}

int find_max_val(Node *head)
{
    Node *tmp = head;
    int x = tmp->val;

    while (tmp != NULL)
    {
        if (tmp->val > x)
        {
            x = tmp->val;
        }
        tmp = tmp->next;
    }
    return  x;
}

int fint_min_val(Node *head){
 Node *tmp = head;
    int x = tmp->val;

    while (tmp != NULL)
    {
        if (tmp->val < x)
        {
            x = tmp->val;
        }
        tmp = tmp->next;
    }
    return x;
}

int main()
{

    Node *head = NULL;
    Node *tail = NULL;

    int val;

    while (true)
    {
        cin >> val;

        if (val == -1)
        {
            break;
        }
        insert_tail(head, tail, val);
    }

    int max = find_max_val(head);
    int min = fint_min_val(head);

    cout << max-min;

    return 0;
}