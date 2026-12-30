#include <bits/stdc++.h>
using namespace std;
vector<pair<int,int>> ds;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int m;
        cin>>m;
        vector<int> a(m),res(m);
        for(int i=0; i<m; i++)
        {
            cin>>a[i];
        }
        stack<int> st;
        for(int i=0; i<m; i++)
        {
            if(st.empty())
            {
                st.push(i);
                res[i]=1;
            }
            else
            {
                if(!st.empty()&&a[i]>=a[st.top()])
                {
                    while(!st.empty()&&a[i]>=a[st.top()])
                    {
                        st.pop();
                    }
                    if(!st.empty())
                        res[i]=i-st.top();
                    else
                        res[i]=i+1;
                    st.push(i);
                }
                else
                {
                    st.push(i);
                    res[i]=1;
                }
            }
        }
        for(auto it: res)
            cout<<it<< " ";
        cout<<endl;
    }
}
