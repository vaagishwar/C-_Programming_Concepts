#include<iostream>
using namespace std;
class Math{
    private:
        int a;
        int b;
    public:
        Math(int a,int b){
            this->a=a;
            this->b=b;
        }
        
        ~Math(){
            cout<<"Object destroyed";//  Called before object lose its scope
        }
        int add(){
            return a+b;
        }
};
int main(){
    Math r1(10,20);
    cout<<r1.add();
}