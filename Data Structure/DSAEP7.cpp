#include<bits/stdc++.h>
using namespace std;

int digitSum(int n){
    int digitSum = 0;
    while(n){
        digitSum += n%10;
        n = n/10;
    }
    return digitSum;
}

int main()
{
    int n;
    cin>>n;
    int m;
    cin>>m;
    cout<<digitSum(n) + digitSum(m);
    return 0;
}
