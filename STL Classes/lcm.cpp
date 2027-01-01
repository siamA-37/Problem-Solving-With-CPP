#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<int>nums;
    //nums.push_back(n);
    cout<<n<<" ";
    while(true){
        if(n%2 == 0){
            n=n/2;
            cout<<n<<" ";
        }
        else{
            n = (n*3)+1;
            //nums.push_back(n);
            cout<<n<<" ";

            
        }
        if(n == 1){
            break;
        }
    }
   
    return 0;
}