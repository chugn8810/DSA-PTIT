#include <bits/stdc++.h>
using namespace std;
int a[100005];
int k;
void inorder(int n)
{
    if (n >= k)
        return;
    inorder(2 * n + 1);
    cout << a[n] << " ";
    inorder(2 * n + 2);
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {

        cin >> k;
        for (int i = 0; i < k; i++)
        {
            cin >> a[i];
        }
        inorder(0);
        cout << endl;
    }
}
