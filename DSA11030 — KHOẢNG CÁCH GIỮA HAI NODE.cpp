#include <bits/stdc++.h>
using namespace std;
vector<int> ds[10005];
bool used[10005],used2[10005];;
int total=0,dg[10005];
vector<vector<int>> res;
void DFS(int x,int y,int d)
{
    used[x]=true;
    for(auto it: ds[x])
    {
        if(!used[it])
        {
            if(it==y)
                total=d;
            else
                DFS(it,y,d+1);
        }
    }
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        for(int i=0; i<10005; i++)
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
            ds[y].push_back(x);
        }
        int m;
        cin>>m;
        for(int i=0; i<m; i++)
        {
            total=0;
            memset(used,false,sizeof(used));
            int x,y;
            cin>>x>>y;
            DFS(x,y,1);
            cout<<total<<endl;
        }
    }
}
