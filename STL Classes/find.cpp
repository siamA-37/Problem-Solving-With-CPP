#include<bits/stdc++.h>
using namespace std;
int main()
{
    string wel="Hello,Welcome To Bangladesh";
    size_t f = wel.find("ello");
    if(f != std::string::npos){
        cout<<f<<" : Found"<<endl;
    }
    //ekti nirdishto block er por theke shuru kora khuja
    string ff="e";
    size_t f1 = wel.find(ff);
    if(f1 != string::npos){
        cout<<f1<<": found "<<endl;
    }
    else{
        cout<<f1<<": Not found f1"<<endl;
    }
    return 0;
}