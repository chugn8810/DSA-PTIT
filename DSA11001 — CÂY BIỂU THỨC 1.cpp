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
        string s;
        cin>>s;
        stack<Node *> st;
        for(int i=0; i<s.size(); i++)
        {
            if(!check(s[i]))
            {
                Node *tmp=new Node(s[i]);
                st.push(tmp);
            }
            else
            {
                Node *a=st.top();
                st.pop();
                Node *b=st.top();
                st.pop();
                Node *tmp=new Node(s[i]);
                tmp->trai=b;
                tmp->phai=a;
                st.push(tmp);
            }
        }
        inorde(st.top());
        cout<<endl;
    }
}
