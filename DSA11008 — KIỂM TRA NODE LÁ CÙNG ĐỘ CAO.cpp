#include<bits/stdc++.h>
using namespace std;
struct Node
{
    Node *trai,*phai;
    int u;
    Node(int x)
    {
        u=x;
        trai=phai=NULL;
    }
};
void make(Node *root,int u,int v,char c)
{
    if(c=='L')
        root->trai=new Node(v);
    else
        root->phai=new Node(v);
}
void ser(Node *root,int u,int v,char c)
{
    if(root==NULL)
        return;
    if(root->u==u)
    {
        make(root,u,v,c);
        return ;
    }
    ser(root->trai,u,v,c);
    ser(root->phai,u,v,c);
}
bool check(Node *root,int level,int d)
{
    if(root->trai==NULL&&root->phai==NULL)
    {
        if(d!=level+1)
            return false;
        else
            return true;
    }
    if(check(root->phai,level+1,d)&&check(root->trai,level+1,d))
        return true;
    return false;
}
int dosau(Node *root)
{
    int d=0;
    while(root!=NULL)
    {
        d++;
        root=root->trai;
    }
    return d;
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        Node *root=NULL;
        while(n--)
        {
            int x,y;
            char c;
            cin>>x>>y>>c;
            if(root==NULL)
                root=new Node(x);
            ser(root,x,y,c);
        }
        int d=dosau(root);
        if(check(root,0,d))
            cout<<1<<endl;
        else
            cout<<0<<endl;

    }
}
