#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s="Siam";
    string t="ss Hossain ss";
    copy(t.begin()+2,t.begin()+10,back_inserter(s));
    cout<<s<<endl;
    return 0;
}