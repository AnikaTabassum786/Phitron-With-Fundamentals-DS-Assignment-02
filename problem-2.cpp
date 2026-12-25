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

void print_linked_list(Node *head)
{
    Node *tmp = head;

    int x;
    cin >> x;

    int count = 0;
    int flag = 0;

    while (tmp != NULL)
    {
        // cout << tmp->val << " ";
        if (x == tmp->val)
        {
            flag = 1;
            cout << count << endl;
            break;
        }
        tmp = tmp->next;
        count++;
    }
    // cout << count ;
    if (flag == 0)
    {
        cout << "-1" << endl;
    }
}

int main()
{

    int test;
    cin >> test;

    while (test--)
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
        print_linked_list(head);
    }

    return 0;
}