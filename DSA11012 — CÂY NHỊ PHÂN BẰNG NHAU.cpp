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
bool check(Node *roota, Node *rootb)
{
    if (roota == NULL && rootb == NULL)
        return true;
    if (roota == NULL || rootb == NULL)
        return false;
    if (roota->giatri != rootb->giatri)
        return false;
    if (roota->giatri == rootb->giatri)
    {
        if (check(roota->trai, rootb->trai) && check(roota->phai, rootb->phai))
            return true;
        else
            return false;
    }
    return false;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, m;
        cin >> n;
        Node *root1 = NULL;
        Node *root2 = NULL;
        while (n--)
        {
            int u, v;
            char c;
            cin >> u >> v >> c;
            if (root1 == NULL)
            {
                root1 = new Node(u);
                makenode(root1, u, v, c);
            }
            else
            {
                search(root1, u, v, c);
            }
        }
        cin >> m;
        while (m--)
        {
            int u, v;
            char c;
            cin >> u >> v >> c;
            if (root2 == NULL)
            {
                root2 = new Node(u);
                makenode(root2, u, v, c);
            }
            else
            {
                search(root2, u, v, c);
            }
        }
        if (check(root1, root2))
            cout << "1" << endl;
        else
            cout << "0" << endl;
    }
}
