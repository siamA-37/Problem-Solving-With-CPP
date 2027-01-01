#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cout << "Enter Test Cases : ";
    cin >> t;
    while (t--)
    {
        int n, q;
        cout << "Enter number of element and queries : ";
        cin >> n >> q;
        cout << "Enter " << n << " Elements :";
        int a[n + 10];
        int forward[n + 10], backward[n + 10];
        forward[0] = backward[n + 1] = 0;
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i]; 
        }
        for (int i = 1; i <= n; i++)
        {
            forward[i] = __gcd(forward[i - 1], a[i]);
        }
        for (int i = n; i >= 1; i--)
        {
            backward[i] = __gcd(a[i], backward[i + 1]);
        }
        while (q--)
        {
            int l, r;
            cout << "Enter l and r : ";
            cin >> l >> r;
            cout << "GCD is : " << __gcd(forward[l - 1], backward[r + 1]) << endl;
        }
    }
    return 0;
}