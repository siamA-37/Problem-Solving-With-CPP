#include<bits/stdc++.h>
using namespace std;

/*void increment(int &n,int m){
    n++;
    m++;
}*/

/*void swap(int &a,int &b){
    int temp;
    temp = a;
    a = b;
    b = temp;
}
*/

/*void func(int a[]){
    a[9] = 200;
}
*/
template<size_t N, size_t M>
void func(int (&a)[N][M]){
    a[0][0] = 100;
}
int main()
{
    //2D array calling-----------------
    constexpr int n = 10, m = 10;

    //int a[10][10];
    int a[n][m];

    a[0][0] = 300;
    func(a);
    cout<<a[0][0]<<endl;

    //--------------increment function calling----------------
/*
    int a,b;
    cin>>a>>b;
    cout<<"Before Function Calling: "<<a<<" "<<b<<endl;
    increment(a,b);
    cout<<"After Function Calling : "<<a<<" "<<b<<endl;*/

    //-----------swap two number by calling a function ------------------

    /*int n1,n2;
    cout<<"Enter Two Number For Swap : "<<endl;
    cin>>n1>>n2;
    swap(n1,n2);
    cout<<"Now n1 = "<<n1<<" and n2 = "<<n2<<endl;
*/
    //--------------arrays call to a function -------------------

/*  int arr[10];
    arr[9] = 100;
    cout<<"Before Calling a Array Function :"<<arr[9]<<endl;
    func(arr);
    cout<<"After Calling a Array Function :"<<arr[9]<<endl;
*/

    return 0;
}
