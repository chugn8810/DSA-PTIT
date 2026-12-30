#include <bits/stdc++.h>
using namespace std;
int total=0;
vector<int> a;
void in(int l,int r)
{
    if(l>r)
        return;
    int mid=(l+r)/2;
    in(l,mid-1);
    in(mid+1,r);
    cout<<a[mid]<<" ";

}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        a.clear();
        int n;
        cin>>n;
        for(int i=0; i<n; i++)
        {
            int x;
            cin>>x;
            a.push_back(x);
        }
        sort(a.begin(),a.end());
        in(0,n-1);
        cout<<endl;
    }
}
