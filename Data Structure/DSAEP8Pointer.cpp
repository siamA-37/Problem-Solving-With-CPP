#include<bits/stdc++.h>
using namespace std;
void increment(int *x){
    (*x)++;
}
int main()
{
    int x = 10,y;
    int *p = &x;

    cout<<"Address Of X is : "<< (int)p <<endl;
    cout<<"Address of next block of x : "<<(int)(p+1)<<endl;

    int arr[10];
    arr[0] = 10;
    arr[1] = 12;

    int *p1 = &arr[0];
    int *p2 = &arr[1];

    int *p3;
    p3 = arr;  

    cout<<"Address of array = "<<(int)p1<<" p2 = "<<(int) p2<<endl;
    cout<<"Value of array address : "<< (int)p3<<endl;
    int **pp;
    pp = &p;
    cout<<"Address of the Pointer P(X address holder) : "<<(int)pp<<endl;
    cout<<"Address of the *pp(P address holder) : "<<(int)*pp<<endl;
    cout<<"Value of the Pointer **pp(X value holder) : "<<(int)**pp<<endl;

    cout<<"----------------------------------------------------------\n"<<endl;
    cout<<"Address of array : " <<(int) arr <<endl;\
    cout<<"Next element adress of the array is arr + 1 = "<<(int)arr+1<<endl;
    cout<<"Access a value by arr+1 : "<<*(arr+1)<<endl;
    cout<<"\n\n";
    cout<<"----------------------------------------------------------\n"<<endl;

    cout<<"Calling a function : "<<endl;
    int a = 10;
    cout<<"Before calling  increment function : "<<a<<endl;
    increment(&a);
    cout<<"After Calling Increment Function : "<<a<<endl;

    return 0;
}