#include<bits/stdc++.h>
using namespace std;
int main()
{
    queue<int> q;
    int t;
    cout<<"Enter Total Queue :";
    cin>>t;
    while(t--){
        int n;
        cout<<"Enter Queue element : ";
        cin>>n;
        q.push(n);
    }
    cout<<"\nInput Done "<<endl;
    while(! q.empty()){
        cout<<"Element : "<<q.front()<<endl;
        q.pop();
    }
    cout<<q.back()<<endl;
    return 0;
}