#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int a,b;
    int diff = 0,same = 0;
    cin>>a>>b;
   
    while(true){

        if(a >= 1 && b >=1){
            diff ++;
            a--;
            b--;
        }

        else if((a == 0 && b<2) || (b == 0 && a<2)){
            break;
        }

        else{
            if( a>=2){
                same++;
                a-=2;
            }
            if( b>=2){
                same++;
                b-=2;
            }
        }
    }
    cout<<diff<<" "<<same<<endl;
    return 0;
}
