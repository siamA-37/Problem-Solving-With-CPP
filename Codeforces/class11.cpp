#include<bits/stdc++.h>
using namespace std;
int main()
{
    stack<int> st;
    int t;
    cout<<"Enter Number of stack : ";
    cin>>t;
    for(int i=0;i<t;i++){
        int n;
        cout<<"\nEnter Element : ";
        cin>>n;
        st.emplace(n);
    }
    
    for(int i=0;i<t;i++){
        cout<<i+1<<": "<<st.top()<<endl;
        st.pop();
    }
    return 0;
}