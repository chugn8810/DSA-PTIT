#include <bits/stdc++.h>
using namespace std;
struct Node
{
    Node *left,*right;
    int giatri;
    Node(int x)
    {
        giatri=x;
        left=right=NULL;
    }
};
void makenode(Node *root,int u,int v,char c )
{
    if(c=='L')
        root->left=new Node(v);
    else
        root->right=new Node(v);
}
void inser(Node *root,int u,int v,char c )
{
    if(root==NULL)
        return;
    if(root->giatri==u)
    {
        makenode(root,u,v,c);
    }
    inser(root->left,u,v,c);
    inser(root->right,u,v,c);
}
void in(Node *root)
{
    queue<Node*> q;
    q.push(root);
    while(!q.empty())
    {
        Node *tmp=q.front();
        q.pop();
        cout<<tmp->giatri<<" ";
        if(tmp->left!=NULL)
        {
            q.push(tmp->left);
        }
        if(tmp->right!=NULL)
        {
            q.push(tmp->right);
        }
    }
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        Node *root=NULL;
        int k;
        cin>>k;
        while(k--)
        {

            int m,n;
            char c;
            cin>>m>>n>>c;
            if(root==NULL)
            {
                root=new Node(m);
                makenode(root,m,n,c);
            }
            else
            {
                inser(root,m,n,c);
            }
        }
        in(root);
        cout<<endl;
    }
}
