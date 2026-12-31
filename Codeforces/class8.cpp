#include<bits/stdc++.h>
using namespace std;
int main()
{
    set<int> s = {1,1,3,3,5,5,2,2};
    s.insert(100);
    cout<<"Size of Set : "<<s.size()<<endl;
    cout<<"Element of Sets : "<<endl;
    for(auto x : s){
        cout<<x<<",";
    } 
    cout<<endl;
    set<int>:: iterator it;
    for(it = s.begin(); it !=  s.end(); it++){
        cout<<*it<<endl;
    }
    //clear a set
    //s.clear();

    if(s.empty()) cout<<"Empty\n"<<endl;

    //insert in a set
    s.insert(4);
    s.insert(4);
    cout<<"After Insertion in a set : "<<endl;
    for(auto x:s){
        cout<<x<<" ";
    }
    //check with count 
    cout<<"\n";
    cout<<s.count(1100)<<endl; //log(2n)
    // 1st element 
    cout<<*s.begin()<<endl;
    //rbigin()
    cout<<*s.rbegin()<<endl;
 
    //erase 
    s.erase(100);
    for(auto x:s) cout<<x<<endl;
    //s.rbigin() don't work
     
    return 0;
}