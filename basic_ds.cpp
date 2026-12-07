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

void delet_at_tail(Node*&head,Node*&tail)
{
    
    if(tail == NULL)
    {
        cout <<"zero node";
        return;
    }
    Node*deletnode =tail;
    if(tail->prev== NULL)
    {
        cout << "one node";
        head = NULL;
        tail = NULL;
        delete deletnode;
        return;
    }
    
   tail->prev->next = NULL;
    
    tail = tail->prev;
    delete deletnode;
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
    delet_at_tail(head,tail);
    print_dll(head);
    
    return 0;
}