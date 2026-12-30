#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        string s;
        cin>>s;
        stack<string> st;
        for(int i=s.size()-1; i>=0; i--)
        {
            if(s[i]==']')
            {
                st.push("]");
            }
            else if(isdigit(s[i]))
            {
                string tmp,so;
                while(i>=0&&isdigit(s[i]))
                {
                    so=s[i]+so;
                    i--;
                }
                i++;
                int a=stoi(so);
                for(int j=0; j<a; j++)
                {
                    tmp+=st.top();
                }
                st.pop();
                st.push(tmp);
            }
            else if(isalpha(s[i]))
            {
                string a;
                a+=s[i];
                st.push(a);
            }
            else if(s[i]=='[')
            {
                string tmp;
                while(!st.empty()&&st.top()!="]")
                {
                    tmp+=st.top();
                    st.pop();
                }
                st.pop();
                st.push(tmp);
            }
        }
        string res;
        while(!st.empty())
        {
            res+=st.top();
            st.pop();
        }
        cout<<res<<endl;
    }
}
