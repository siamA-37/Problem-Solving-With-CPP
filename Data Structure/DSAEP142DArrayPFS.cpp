#include<bits/stdc++.h>
using namespace std;
const long long int N = 1e3 + 10;
long long int mtrx[N][N];
typedef long long int ll;
int main()
{
    ll n;
    cout<<"Enter n for n x n matrix :";
    cin>>n;
    cout << "Enter Element here : "<< n << " x "<<n<<" :"<<endl;

    for(int i = 1;i <= n; i++){
        for(int j = 1; j <= n; j++){
            cin >> mtrx[i][j];
        }
    }
    cout<< "Enter Calculate Times : ";
    ll t;
    cin >> t;

    while(t--){
        cout<< "Enter Range : ";
        ll a,b,c,d,sum = 0;
        cin >> a >> b >> c >> d;
        for(ll i = a; i <= c ;i ++){
            for(ll j = b; j<=d ; j ++){
                sum = sum + mtrx [i][j];
            }
        }
        cout<< "Sum : "<<sum <<endl;
    }
    return 0;
}
