#include <bits/stdc++.h>
using namespace std;
vector<int> a,b;
int pos[1000005],dem=0,n;
void duyet(int l,int r)
{
    if(l>r)
        return;
    int check=1e9,root=n+1,mid=n+1;
    for(int i=l; i<=r; i++)
    {
        if(check>pos[a[i]])
        {
            check=pos[a[i]];
            mid=i;
            root=a[i];
        }
    }
    duyet(l,mid-1);
    duyet(mid+1,r);
    cout<<root<<" ";
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        dem=0;

        cin>>n;
        a.resize(n);
        b.resize(n);
        for(int i=0; i<n; i++)
        {
            cin>>a[i];

        }
        for(int i=0; i<n; i++)
        {
            cin>>b[i];
            pos[b[i]]=i;
        }
        duyet(0,n-1);
        cout<<endl;
    }
}
