#include<bits/stdc++.h>
using namespace std;
int main()
{
    map<int , string>id;
    id = {{2,"Oishi"},{1,"Siam"},{3,"Samiha"}};

    id.insert({4,"Siam"});
    id.insert({4,"Bangladesh"});

    for(auto x:id){
        cout<<x.first<<" "<<x.second<<endl;
    }


    cout<<'\n';


    for(int i=1;i<=4;i++){
        cout<<id[i]<<endl;
    }


    id[2] = "Samia";
    id.at(2) = "Hossain";


    cout<<id.at(2);


    //finding by key
    auto f = id.find(2);
    
    if(f != id.end()){
        cout<<"\nFound"<<endl;
        cout<<"Key : "<<f->first <<"\tValue : "<<f->second<<endl;
    }
    else{
        cout<<"Not Found!"<<endl;
    }
    return 0;
}