#include <bits/stdc++.h>
using namespace std;
struct Node
{
    Node *trai,*phai;
    int giatri;
    Node(int x)
    {
        giatri=x;
        trai=phai=NULL;
    }
};
void preorde(Node *tmp)
{
    if(tmp==NULL)
        return;
    cout<<tmp->giatri<<" ";
    preorde(tmp->trai);
    preorde(tmp->phai);

}
void inser(Node *tmp,int x)
{
    if(x<tmp->giatri)
    {
        if(tmp->trai==NULL)
        {
            tmp->trai=new Node(x);
        }
        else
            inser(tmp->trai,x);
    }
    else
    {
        if(tmp->phai==NULL)
        {
            tmp->phai=new Node(x);
        }
        else
            inser(tmp->phai,x);

    }
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int m;
        cin>>m;
        Node *root=NULL;
        while(m--)
        {
            int x;
            cin>>x;
            if(root==NULL)
                root=new Node(x);
            else
                inser(root,x);
        }
        preorde(root);
        cout<<endl;
    }
}
