#include <bits/stdc++.h>
using namespace std;
vector<int> ds[10005];
bool used[10005],used2[10005];;
int total=0,dg[10005];
vector<vector<int>> res;
void quaylui(int x,int d)
{
    if(ds[x].empty())
    {
        vector<int> tmp;
        for(int i=0; i<d; i++)
        {
            tmp.push_back(dg[i]);
        }
        res.push_back(tmp);
        return;
    }
    for(auto it: ds[x])
    {
        if(!used[it])
        {
            used[it]=true;
            dg[d]=it;
            quaylui(it,d+1);
            used[it]=false;
        }
    }
}
bool cmp(vector<int>a,vector<int>b)
{
    return a[a.size()-1]<b[b.size()-1];
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        memset(used,false,sizeof(used));
        total=0;
        for(int i=0; i<10005; i++)
        {
            ds[i].clear();
        }
        res.clear();
        int n;
        cin>>n;
        for(int i=0; i<n-1; i++)
        {
            int x,y;
            cin>>x>>y;
            ds[x].push_back(y);
        }
        dg[0]=1;
        used[1]=true;
        quaylui(1,1);
        sort(res.begin(),res.end(),cmp);
        for(auto &i: res)
        {
            for(auto &j:i)
            {
                cout<<j<<" ";
            }
            cout<<endl;
        }
    }
}
