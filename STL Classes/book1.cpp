#include<bits/stdc++.h>
using namespace std;
int main()
{
    double a=1.9,b=0.1;
    double c = 2.00;
    if(abs((a+b) - c) < 1e-9){
        cout<<"YES"<<endl;
    }
    else{
        cout<<"NO"<<endl;
    }
    return 0;
}