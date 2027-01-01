#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    int a=1,b=1,c=2;
    cin>>n;
    if(n==1 ){
        cout<<1<<endl;
    }
    else if(n == 2){
        cout<<2<<endl;
    }
    else if(n>=3){

        for(int i=3;i<=n;i++){
        c=a+b;
        a=b;
        b=c;
    }
    }
    
   cout<<c<<endl;
   return 0;
}