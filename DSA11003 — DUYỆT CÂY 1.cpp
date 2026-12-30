#include <bits/stdc++.h>
using namespace std;
vector<int> a,b;
int pos[1000005],dem=0;
void duyet(int l,int r)
{
    if(l>r)
        return;
    int root=b[dem++];
    int mid=pos[root];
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
        int  n;
        cin>>n;
        a.resize(n);
        b.resize(n);
        for(int i=0; i<n; i++)
        {
            cin>>a[i];
            pos[a[i]]=i;
        }
        for(int i=0; i<n; i++)
        {
            cin>>b[i];
        }
        duyet(0,n-1);
        cout<<endl;
    }
}
