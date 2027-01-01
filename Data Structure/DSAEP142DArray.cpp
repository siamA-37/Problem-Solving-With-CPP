#include<bits/stdc++.h>
using namespace std;

typedef long long int ll;
const ll N = 1e3+10;
ll matrix[N][N];

int main()
{
    int n;
    cout<<"Enter N for N x N matrix : " ;
    cin>>n;
    cout << "Enter "<< n << " x "<<n<< "Matrix here : ";
    for(int i = 1;i <= n; i++){
        for(int j = 1;j <= n; j++){
            cin>>matrix[i][j];
        }
    }
    int q;
    cout<<"Enter Number of Queries : " ;
    cin >> q;

    while(q--){
        cout<<"Enter (a,b) and (c,d) : ";
        ll a,b,c,d;
        cin >> a >> b >> c >> d;
        ll sum = 0;

        for(int i = a; i <= c ; i++){
            for(int j = b;j <= d; j++){
                sum += matrix[i][j];
            }
        }
        cout << "Sum : "<< sum << endl;
    }
    //O(N^2)+ O(Q*N^2) = 10^5 * 10^6 = 10^11
    return 0;
}
