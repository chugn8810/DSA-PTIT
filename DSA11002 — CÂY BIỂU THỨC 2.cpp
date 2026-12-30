#include <bits/stdc++.h>
using namespace std;
struct Node
{
    Node *left, *right;
    string giatri;
    Node(string x)
    {
        giatri = x;
        left = right = NULL;
    }
};
bool check(string c)
{
    return c == "+" || c == "-" || c == "/" || c == "*";
}
long long inorder(Node *root)
{
    if (root->left == NULL && root->right == NULL)
        return stoll(root->giatri);
    long long trai = inorder(root->left);
    long long phai = inorder(root->right);
    if (root->giatri == "+")
        return trai + phai;
    if (root->giatri == "-")
        return trai - phai;
    if (root->giatri == "/")
        return trai / phai;
    if (root->giatri == "*")
        return trai * phai;
}
void solve(vector<string> s)
{
    queue<Node *> q;
    for (int i = s.size() - 1; i >= 0; i--)
    {
        if (check(s[i]))
        {
            Node *tmp = new Node(s[i]);
            Node *s1 = q.front();
            q.pop();
            Node *s2 = q.front();
            q.pop();
            tmp->left = s2;
            tmp->right = s1;
            q.push(tmp);
        }
        else
        {
            Node *tmp = new Node(s[i]);
            q.push(tmp);
        }
    }
    Node *root = q.front();
    cout << inorder(root) << endl;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<string> s(n);
        for (int i = 0; i < n; i++)
        {
            cin >> s[i];
        }
        solve(s);
    }
}
