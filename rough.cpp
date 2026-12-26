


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

void check_duplicate(Node *head)
{
    int freq[101] = {0};

    Node* prev=NULL;
    Node *tmp = head;
    Node* nextNode;
   
    while (tmp != NULL)
    {
        freq[tmp->val]++;
        if (freq[tmp->val] > 1)
        {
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
        cout <<tmp->val << " ";
        tmp = tmp->next;
    }
   
}

int main()
{

    int n;
    cin >> n;

    Node *head = NULL;
    Node *tmp = NULL;

    for (int i = 0; i < n; i++)
    {
        int val;
        cin >> val;

        Node *newNode = new Node(val);

        if (head == NULL)
        {
            head = newNode;
            tmp = newNode;
        }
        else
        {
            tmp->next = newNode;
            tmp = newNode;
        }
    }

    check_duplicate(head);
    print_linked_list(head);

    return 0;
}