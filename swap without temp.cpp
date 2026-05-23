#include<iostream>
using namespace std;
// void swap(int a, int b){
//     a+=b;
//     b=a-b;
//     a=b-a;
// }
int main(){
    int a,b;
    cout<<"Enter value of a and b:";
    cin>>a>>b;
    cout<<"\nBefore swapping:"<<a<<" "<<b;
    // swap(a,b);
    a+=b;
    b=a-b;
    a=b-a;

    cout<<"\nAfter swapping:"<<a<<" "<<b;

    return 0;
}