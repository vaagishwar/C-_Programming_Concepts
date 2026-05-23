#include<iostream>
using namespace std;
int main(){
    string email,pass,oldp;
    char choice;
    cout<<"Email:";cin>>email;cout<<"\n";
    cout<<"Password:";cin>>pass;cout<<"\n";
    cout<<"Reset password?(y/n)";cin>>choice;
    if(choice=='y'){
        cout<<"To reset pass, Enter old password:";
        cin>>oldp;
        if(pass==oldp){
            cout<<"Enter New Pass:";
            cin>>pass;
        }else{
            cout<<"Invalid old password!\n";
        }
    }
    cout<<"Your Email:"<<email<<endl;
        cout<<"Your pass:"<<pass;
    return 0;
}