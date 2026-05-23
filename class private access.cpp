#include<iostream>
using namespace std;
class lock{
    private:
    int key=0;
    public:
    void keyval(int a){
        key = a;
        cout<<"Key is "<<key;
    }
    void keytell(){
        cout<<"Key is "<<key;
    }
};
int main(void){
    lock look ;
    // look.key =3;
    look.keytell();
    
}