#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b;
    cin>>a>>b;
    if(b == 0 && a == 0){
        cout<<"undefined!"<<endl;
    }
    while(b != 0){
        int temp=b;
        b = a%b;
        a = temp;
    }
    cout<<a<<endl;
    return 0;
}