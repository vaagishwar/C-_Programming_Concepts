#include<iostream>
using namespace std;
int absi(int a){
    return a<0?-a:a;
}
double absi(double a){
    return a<0?-a:a;
}
int main(){
    double a;
    cout<<"Enter the value: ";
    cin>>a;
    cout<<"The positive value "<<absi(a);
    return 0;
}