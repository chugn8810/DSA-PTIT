#include <bits/stdc++.h>
using namespace std;
void sinh(int m)
{
    vector<int> a(m,0);
    int i=m-1;
    for(int j=0; j<m; j++)
    {
        cout<<a[j];
    }
    cout<<" ";
    while(1)
    {
        i=m-1;
        while(i>=0&&a[i]!=0)
        {
            i--;
        }
        if(i==-1)
            break;
        a[i]=1;
        for(int j=i+1; j<m; j++)
        {
            a[j]=0;
        }
        for(int j=0; j<m; j++)
        {
            cout<<a[j];
        }
        cout<<" ";
    }
    cout<<endl;
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int m;
        cin>>m;
        sinh(m);
    }
}
