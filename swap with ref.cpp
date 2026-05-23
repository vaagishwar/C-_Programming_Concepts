#include<iostream>
using namespace std;
void swap(int *a, int *b){
    int *temp;
    temp = a;
    a=b;
    b=temp;
}
int main(){
    int a,b;
    cout<<"\nEnter value of a and b: ";
    cin>>a>>b;
    cout<<"\nBefore swapping:  "<<a<<" "<<b;
    swap(a,b);
    cout<<"\nAfter swapping:   "<<a<<" "<<b<<"\n";

    return 0;
}