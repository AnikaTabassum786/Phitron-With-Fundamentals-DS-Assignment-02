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

void insert_tail1(Node *&head1, Node *&tail1, int val)
{
    Node *newNode = new Node(val);

    if (head1 == NULL)
    {
        head1 = newNode;
        tail1 = newNode;
        return;
    }

    tail1->next = newNode;
    tail1 = newNode;
}

void insert_tail2(Node *&head2, Node *&tail2, int val)
{
    Node *newNode = new Node(val);

    if (head2 == NULL)
    {
        head2 = newNode;
        tail2 = newNode;
        return;
    }

    tail2->next = newNode;
    tail2 = newNode;
}

int print_linked_list1(Node *head1)
{
    Node *tmp = head1;
    int count1 = 0;

    while (tmp != NULL)
    {
        // cout << tmp->val << " ";
        tmp = tmp->next;
        count1++;
    }
    // cout << endl;
    return count1;
}

int print_linked_list2(Node *head2)
{
    Node *tmp = head2;
    int count2 = 0;

    while (tmp != NULL)
    {
        // cout << tmp->val << " ";
        tmp = tmp->next;
        count2++;
    }
    return count2;
}

int main()
{

    Node *head1 = NULL;
    Node *tail1 = NULL;

    int val;

    while (true)
    {
        cin >> val;

        if (val == -1)
        {
            break;
        }
        insert_tail1(head1, tail1, val);
    }
    int count1 = print_linked_list1(head1);

    Node *head2 = NULL;
    Node *tail2 = NULL;

    int value;

    while (true)
    {
        cin >> value;

        if (value == -1)
        {
            break;
        }
        insert_tail2(head2, tail2, value);
    }
    int count2 = print_linked_list2(head2);

     int flag = 1;

    if (count1 != count2)
    {
        flag=0;
    }

    Node *tmp1 = head1;
    Node *tmp2 = head2;

    while (tmp1 != NULL && tmp2 != NULL)
    {
        if (tmp1->val == tmp2->val)
        {
            tmp1 = tmp1->next;
            tmp2 = tmp2->next;
        }
        else if(tmp1->val != tmp2->val){
            flag=0;
            break;
        }
    }

    if (flag == 1)
    {
        cout << "YES";
    }
    else if (flag==0)
    {
        cout << "NO";
    }

    return 0;
}