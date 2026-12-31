#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,k,sum=0,solved=0;
    cin>>n>>k;
    int rem=240-k;
    int i=1;
    while(sum <= rem){
        sum+=5*i;
        solved++;
        if(sum> rem){
            solved--;
        }
        i++;
    }
    if(solved>=n){
        cout<<n<<endl;
    }
    else{
        cout<<solved<<endl;
    }
    return 0;
}
