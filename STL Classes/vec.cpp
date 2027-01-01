#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    vector<int>vec;
    cout<<"Enter Reserves : "<<endl;
    int n;
    cin>>n;
    vec.reserve(n);
    cout<<"capacity  =  "<<vec.capacity()<<"\nsize = "<<vec.size()<<endl;
    for(int i=0;i<vec.capacity();i++){
        int x;
        cin>>x;
        vec.push_back(x);
       // cin>>vec[i];
    }
    cout<<"Reserve and push_back"<<endl;
    for(auto x:vec){
        cout<<x<<endl;
    }
    cout<<"Size : "<<vec.size()<<endl;
    cout<<"Capacity : "<<vec.capacity()<<endl;
    vec.pop_back();


    cout<<"Size : "<<vec.size()<<endl;
    cout<<"Capacity : "<<vec.capacity()<<endl;
    vec.shrink_to_fit();

    cout<<"Size : "<<vec.size()<<endl;
    cout<<"Capacity : "<<vec.capacity()<<endl;
    vec.erase(vec.begin());
    
    cout<<"Size : "<<vec.size()<<endl;
    cout<<"Capacity : "<<vec.capacity()<<endl;
    return 0;
}
