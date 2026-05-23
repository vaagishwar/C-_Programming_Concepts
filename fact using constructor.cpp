#include<iostream>
using namespace std;

class Fact{
    private:
        int a;
    public:
    int c;
        Fact(int a){
            this->a=a;
        }
        int factorial(){
            c=a;
            while(a!=0 || a!=1){
                cout<<a;
                --a;
            }
            return c;
        }
};
int main(){
    Fact r1(10);
    cout<<r1.factorial();
    return 0;
}