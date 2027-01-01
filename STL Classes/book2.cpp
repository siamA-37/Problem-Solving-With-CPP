#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef vector<long long> vec;
typedef pair<long long,long long> pi;

int main()
{   

    vec vi;
    for(int i=0;i<5;i++){
        int x;
        cin>>x;
        vi.push_back(x);
    }
    for(auto x:vi){
        cout<<x<<" ";
    }
    pi pp;
    cout<<"\n";
    cout<<"Enter Roll : ";
    cin>>pp.first;
    cout<<"Enter Marks : ";
    cin>>pp.second;
    cout<<"\n";
    cout<<"Roll : "<<pp.first<<"\nMarks : "<<pp.second<<"\n";
    
    return 0;
}