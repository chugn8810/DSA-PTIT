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
    string s;
    cin>>s;
    int t;
    cin>>t;
    while(t--)
    {
        char c;
        cin>>c;
        if(c=='q')
        {
            string tmp=s;
            int l,r;
            cin>>l>>r;
            reverse(tmp.begin()+l-1,tmp.begin()+r);
            if(tmp==s)
            {
                cout<<"YES\n";
            }
            else
                cout<<"NO\n";
        }
        else
        {
            int x;
            char y;
            cin>>x>>y;
            s[x-1]=y;
        }
    }
}
