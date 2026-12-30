#include <bits/stdc++.h>
using namespace std;
struct Node
{
    Node *trai,*phai;
    char giatri;
    Node(char x)
    {
        giatri=x;
        trai==phai==NULL;
    }
};
void inorde(Node *tmp)
{
    if(tmp==NULL)
        return;
    inorde(tmp->trai);
    cout<<tmp->giatri;
    inorde(tmp->phai);
}
bool check(char c)
{
    if(c=='+'||c=='-'||c=='*'||c=='/')
    {
        return true;
    }
    return false;
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int m;
        cin>>m;
        set<int>a;
        while(m--)
        {
            int n,k;
            char c;
            cin>>n>>k>>c;
            a.insert(n);
            a.insert(k);
        }
        for(auto it: a)
        {
            cout<<it<<" ";
        }
        cout<<endl;
        }
}
