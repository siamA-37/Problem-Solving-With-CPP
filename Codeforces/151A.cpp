#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,k,l,c,d,nl,np,p;
    cin>>n>>k>>l>>c>>d>>p>>nl>>np;
    int drinkAmount=k*l;
    int totaSlices=c*d;
    int toast = min({drinkAmount/nl,totaSlices,p/np});
    cout<<toast/n<<endl;
    return 0;
}
