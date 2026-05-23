#include<iostream>
using namespace std;
void swap(int a, int b){
    int  temp;
    temp = a;
    a=b;
    b=temp;
    cout<<"\nAfter swapping:   "<<a<<" "<<b;
}
int main(){
    int a,b;
    cout<<"\nEnter value of a and b:";
    cin>>a>>b;
    cout<<"\nBefore swapping:  "<<a<<" "<<b<<"\n";
    swap(a,b);

    return 0;
}