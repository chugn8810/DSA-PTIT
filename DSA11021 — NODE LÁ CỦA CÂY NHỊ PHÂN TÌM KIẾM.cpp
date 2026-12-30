#include <bits/stdc++.h>
using namespace std;
vector<int> res;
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
void in(Node *tmp)
{
    if(tmp->trai==NULL&&tmp->phai==NULL)
    {
        cout<<tmp->giatri<<" ";
        return;
    }
    if(tmp->trai!=NULL)
        in(tmp->trai);
    if(tmp->phai!=NULL)
        in(tmp->phai);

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
        int n;
        cin>>n;
        Node *root=NULL;
        while(n--)
        {
            int x;
            cin>>x;
            if(root==NULL)
            {
                root=new Node(x);
            }
            else
                inser(root,x);
        }
        in(root);
        cout<<endl;

    }
}
