#include <bits/stdc++.h>
using namespace std;
struct Node
{
    Node *trai, *phai;
    int giatri;
    Node(int x)
    {
        giatri = x;
        trai = phai = NULL;
    }
};
void makenode(Node *root, int u, int v, char c)
{
    if (c == 'L')
        root->trai = new Node(v);
    else
        root->phai = new Node(v);
}
void search(Node *root, int u, int v, char c)
{
    if (root == NULL)
        return;
    if (root->giatri == u)
    {
        makenode(root, u, v, c);
    }
    search(root->trai, u, v, c);
    search(root->phai, u, v, c);
}
bool check(Node *root)
{
    if (root->phai == NULL && root->trai == NULL)
        return true;
    if ((root->phai == NULL && root->trai != NULL) || (root->phai != NULL && root->trai == NULL))
        return false;
    if (check(root->trai) && check(root->phai))
        return true;
    return false;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        Node *root = NULL;
        while (n--)
        {
            int u, v;
            char c;
            cin >> u >> v >> c;
            if (root == NULL)
            {
                root = new Node(u);
                makenode(root, u, v, c);
            }
            else
            {
                search(root, u, v, c);
            }
        }
        cout << check(root) << endl;
    }
}
