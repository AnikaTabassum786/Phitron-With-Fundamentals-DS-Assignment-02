// You need to take a singly linked list of integer value as input and print the difference between the maximum and minimum value of the singly linked list.

// Note: You must use singly linked list to solve this problem, otherwise you will not get marks.

#include <bits/stdc++.h>
using namespace std;

class Node{
    public:
    int val;
    Node* next;

    Node(int val){
     this->val=val;
     this->next=NULL;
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

void check_duplicate(Node *head)
{
    int freq[1001] = {0};

    Node* prev=NULL;
    Node *tmp = head;
    Node* nextNode;
   
    while (tmp != NULL)
    {
        freq[tmp->val]++;
        if (freq[tmp->val] > 1)
        {
            //10 10 20 30
            //1st 10-prev
            //2nd 10-tmp
            //3rt 20-nextNode

            nextNode = tmp->next;
            prev->next=nextNode;
            delete tmp;
            tmp = nextNode;
        }
        else{
            prev = tmp;
            tmp = tmp->next;
        }
    }
}

void print_linked_list(Node *head)
{
    Node *tmp = head;

    while (tmp != NULL)
    {
        cout<< tmp->val << " ";
        tmp = tmp->next;
    }
}

int main(){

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
    check_duplicate(head);
     print_linked_list(head);
     

    return 0;
}