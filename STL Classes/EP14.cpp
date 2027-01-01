#include <bits/stdc++.h>
using namespace std;
int main()
{
    // T*(N + (Q * N)) => T*N + Q*N*T = 100 ^ 3
    int t;
    cout << "Enter Test Cases : " << endl;
    cin >> t;
    while (t--)
    {
        int n, q;
        cout << "Enter Total number of element n and quesries q : " << endl;
        cin >> n >> q;
        int a[n + 10];
        for (int i = 1; i <= n; i++)
        {
            cin >> a[i];
        }
        while (q--)
        {
            int l, r;
            cout << "Enter l and r : " << endl;
            cin >> l >> r;
            int gc = 0;
            for (int i = 1; i <= l - 1; i++)
            {
                gc = __gcd(gc, a[i]);
            }

            for (int i = r + 1; i <= n; i++)
            {
                gc = __gcd(gc, a[i]);
            }
            cout << "GCD is = " << gc << endl;
        }
    }
    return 0;
}

