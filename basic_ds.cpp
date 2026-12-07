#include<bits/stdc++.h>
using namespace std;
class Node
{
    public:
    int val;
    Node*prev;
    Node*next;
    Node(int val)
    {
        this->val= val;
        this->prev= NULL;
        this->next= NULL;
    }
};

void insert_at_any_pos(Node*&head,Node*&tail,int val,int idx)
{
    Node*tmp = head;
    Node*newnode = new Node(val);
    if(head == NULL)
    {
        newnode = head;
        newnode = tail;
        return;
    }
    
    for(int i =0;i<idx-1;i++)
    {
        tmp = tmp->next;
    }
    newnode->next=tmp->next;
    tmp->next->prev=newnode;
    tmp->next=newnode;
    newnode->prev=tmp;
}
void print_dll(Node*head)
{
    Node*tmp = head;
    while(tmp != NULL)
    {
        cout << tmp->val << " ";
        tmp = tmp->next;
    }
}
int main()
{
    Node*head = new Node(10);
    Node*a = new Node(20);
    Node*b = new Node(30);
    Node*tail = new Node(40);
    
    head->next= a;
    a->prev=head;
    a->next= b;
    b->prev= a;
    b->next=tail;
    tail->prev=b;

    insert_at_any_pos(head,tail,100,2);
    print_dll(head);
    return 0;
}