#include<bits/stdc++.h>
using namespace std;
string TrimSpaces(string theString );
int main()
{
    string str = "                   Md Siam Hossain                      ";
    str = TrimSpaces(str);
    cout<<str<<'\n';
    cout<<"*"<<str<<"*\n";
    return 0;
}
string TrimSpaces(string theString )
{
    string whiteSpaces(" \n\t\f\r");
    theString.erase(theString.find_last_not_of(whiteSpaces)+1);
    theString.erase(0,theString.find_first_not_of(whiteSpaces));
    return theString;
}