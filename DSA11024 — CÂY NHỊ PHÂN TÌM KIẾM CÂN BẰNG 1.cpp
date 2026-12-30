#include <bits/stdc++.h>
using namespace std;
int total=0;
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
void in(Node *tmp,int count)
{
    if(tmp==NULL)
    {
        total=max(total,count-1);
        return;
    }
    in(tmp->trai,count+1);
    in(tmp->phai,count+1);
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
       vector<int> a(n);
       for(int i=0;i<n;i++)
       {
           cin>>a[i];
       }
       sort(a.begin(),a.end());
       cout<<a[(n-1)/2]<<endl;
    }
}
