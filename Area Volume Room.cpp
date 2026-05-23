#include<iostream>
using namespace std;

class Room{
    public:
        double len;
        double bre;
        double ht;
    double calArea(){
        return len*bre;
    }
    double calVolume(){
        return len*bre*ht;
    }
};
int main(void){
    Room r;
    r.len=42.5;
    r.bre=30.8;
    r.ht=19.2;
    cout<<"\nArea of room "<<r.calArea();
    cout<<"\nVolume of room "<<r.calVolume();

}