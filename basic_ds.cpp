#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
    int val;
    Node *left;
    Node *right;
    Node(int val)
    {
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};
Node *input_tree()
{
    int val;
    cin >> val;
    Node *root = new Node(val);
    queue<Node *> q;
    q.push(root);
    while (!q.empty())
    {
        Node *p = q.front();
        q.pop();
        int l, r;
        Node *ml, *mr;
        cin >> l >> r;
        if (l == -1)
        {
            ml = NULL;
        }
        else
        {
            ml = new Node(l);
        }
        if(r == -1)
        {
            mr = NULL;
        }
        else
        {
            mr = new Node(r);
        }
        p->left=ml;
        p->right=mr;
        if(p->left)
        {
            q.push(p->left);
        }
        if(p->right)
        {
            q.push(p->right);
        }

    }
    return root;
}
void level_order(Node *root)
{
    queue<Node *>q;
    q.push(root);
    while(! q.empty())
    {
        Node *f = q.front();
        q.pop();
        cout << f->val<< " ";
        if(f->left)
        {
            q.push(f->left);
        }
        if(f->right)
        {
            q.push(f->right);
        }
    }

}
int main()
{
    Node *root = input_tree();
    level_order(root);
    return 0;
}