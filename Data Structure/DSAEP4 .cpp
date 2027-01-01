#include<bits/stdc++.h>
using namespace std;
int main()
{
    string str;
    string revString;
    cin>>str;
    for(int i = str.size()-1;i>=0;i--){
        //revString += str[i];
        revString.push_back(str[i]);
    }
    if(revString == str){
        cout<<"Pallindrom String "<<endl;
    }
    else{
        cout<<"Not Pallindrome"<<endl;
    }
    //cout<<revString<<endl;
    return 0;
}
