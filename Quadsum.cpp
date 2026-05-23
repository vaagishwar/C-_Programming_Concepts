#include<iostream>
#include<cmath>
using namespace std;
int main(){
    double a,b,c;
    double disc,r1,r2;
    cout << "Enter coef abc value (ax^2 +bx +c): ";
    cin >> a>>b>>c;
    disc = (b*b) - (4*a*c);

    r1=(-b + sqrt(disc))/(2*a);
    r2=(-b - sqrt(disc))/(2*a);
    cout.precision(10);
    cout << "R1 is "<< r1<<endl;
    cout << "R2 is "<< r2;
    return 0;
}