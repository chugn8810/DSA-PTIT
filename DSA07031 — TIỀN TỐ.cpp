#include <bits/stdc++.h>
using namespace std;
bool check(string s)
{
    for(int i=0; i<s.size(); i++)
    {
        if(!isalnum(s[i]))
        {
            return false;
        }
    }
    return true;
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int total,n;
        cin>>n;
        vector<string> s(n);
        for(int i=0; i<n; i++)
        {
            cin>>s[i];
        }
        stack<string> st;
        for(int i=n-1; i>=0; i--)
        {
            if(s[i]!="-"&&s[i]!="+"&&s[i]!="*"&&s[i]!="/")
            {
                st.push(s[i]);
            }
            else
            {
                long long a=stoll(st.top());
                st.pop();
                long long b=stoll(st.top());
                st.pop();
                long long tmp=0;
                if(s[i]=="+")
                {
                    tmp=a+b;
                }
                else if(s[i]=="-")
                {
                    tmp=a-b;
                }
                else if(s[i]=="*")
                {
                    tmp=a*b;
                }
                else if(s[i]=="/")
                {
                    tmp=a/b;
                }
                string t=to_string(tmp);
                st.push(t);
            }
        }
        cout<<st.top()<<endl;
    }
}
