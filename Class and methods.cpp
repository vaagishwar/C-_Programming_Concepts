#include<iostream>
#include<cstring>
using namespace std;
class Math{
    public:
        int a,b;
        int add(){
            return a+b;
        }
        int sub(){
            return a-b;
        }
        int mult(){
            return a*b;
        }
        int div(){
            return a/b;
        }
};
int main(){
    Math var;
    int let;
    cout<<"Enter the values of a and b:";
    cin>>var.a>>var.b;
    loop:
    cout<<"\n(1)Add\t(2)Sub\t(3)Mult(4)Div\n Which? :";
    cin>>let;
    switch (let)
    {
    case 1:
            cout<<"Addition of "<<var.a<<" and "<<var.b<<" is "<< var.add();

        break;
    case 2:
            cout<<"Subraction of "<<var.a<<" and "<<var.b<<" is "<< var.sub();break;
    case 3:
            cout<<"Multiplication of "<<var.a<<" and "<<var.b<<" is "<< var.mult();break;
    case 4:
            cout<<"Divition of "<<var.a<<" and "<<var.b<<" is "<< var.div();break;

    
    default:
        cout<<"tappu\n try againn....\n";goto loop;
        break;
    }
    return 0;
}