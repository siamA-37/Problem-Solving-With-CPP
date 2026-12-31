#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int T;
    cin>>T;
    while(T--){
        int n,k;
        cin>>n>>k;
        vector<int>vec(n);
        for(int i=0;i<n;i++){
            cin>>vec[i];
        }
        int sum=0,count=1;
        for(int i=0;i<n;i++){
            sum+=vec[i];
            if(sum<=k){
                count++;
            }
        }
        cout<<count<<endl;
        vec.clear();
    }

}
