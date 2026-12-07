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
void  insert_at_tail(Node*&head,Node*&tail,int val)
{
    Node*newnode = new Node(val);
    if(head == NULL)
    {
        head = newnode;
        tail = newnode;
        return;
    }
    tail->next= newnode;
    newnode->prev=tail;
    tail = newnode;
}
void reverse_dll_print(Node*&tail)
{
    if(tail == NULL)
    {
        return;
    }
    while(tail != NULL)
    {
        cout << tail->val << " ";
        tail = tail->prev;
    }
    cout << '\n';
}
void print_dll(Node*&head)
{
    Node*tmp = head;
    while(tmp != NULL)
    {
        cout << tmp->val << " ";
        tmp = tmp->next;
    }
    cout << '\n';
}
int main()
{
    Node*head = NULL;
    Node*tail = NULL;
    while(true)
    {
        int val;
        cin >> val;
        if(val == -1)
        {
            break;
        }
        insert_at_tail(head,tail,val);
    }
    print_dll(head);
    reverse_dll_print(tail);
    return 0;
}