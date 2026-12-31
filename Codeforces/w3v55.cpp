#include<bits/stdc++.h>
using namespace std;

string test(vector<string>strs){
    for(auto &ch:strs.at(0)){
        ch=toupper(ch);
    }
    for(auto &x:strs.at(1)){
        x=toupper(x);
        if(strs.at(0).find(x)==string::npos){
            return "false";
        }
    }
    return "true";
}

int main()
{
    vector<string> strs(2);
    for(int i=0;i<2;i++){
        cin>>strs[i];
    }
    cout<<"Input Strings "<<endl;
    for(auto x:strs){
        cout<<x<<endl;
    }
    cout<<"The Final Result of this test is : ";
    string result=test(strs);
    cout<<result;
    return 0;
}