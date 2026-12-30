#include <bits/stdc++.h>
using namespace std;
vector<int> ds[1000005];
bool used[100005];
int total=0;
void DFS(int x,int d)
{
    used[x]=true;
    total=max(total,d);
    for(auto it:ds[x])
    {
        if(!used[it])
        {
            DFS(it,d+1);
        }
    }
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        memset(used,false,sizeof(used));
        total=0;
        for(int i=0; i<100005; i++)
        {
            ds[i].clear();
        }
        int n;
        cin>>n;
        for(int i=0; i<n-1; i++)
        {
            int x,y;
            cin>>x>>y;
            ds[x].push_back(y);
        }
        DFS(1,0);
        cout<<total<<endl;
    }
}
