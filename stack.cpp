#include<iostream>
using namespace std;
#define max 5
int top = -1;
int stack[max];
int isfull(){
    return top==max-1;
}
int isempty(){
    return top==-1;
}
void push(int a){
    if(isfull()){
        cout<<"Stack is overflow!\nnothing "; //erro
    }else{
    stack[++top]=a;
    }
}
int peek(){
    if(isempty()){
        cout<<"There is nothing!\n";
    }else{
        return stack[top];
    }    
}

int pop(){
    if(isempty()){
        cout<<"Stack is underflow!\n";
    }else{
    return stack[top--];
    }
}
void show(){
    if(isempty()){
        cout<<"There is nothing!\n";}
    else{
        for(int i=0;i<top+1;i++){
            cout<<" |"<<stack[i]<<"|\n";
        }}
}
int main(){
    int choice,a;
    start:
    cout<<"\t\t(1push)  (2pop)   (3peek)   (4show)\n>>";
    cin>>choice;
    switch(choice){
        case 1: 
            if(isfull()){
            cout<<"Stack is overflow!\nnothing ";break; //erro
            }
            cout<<"Enter:";
            cin>>a;
            push(a);
            cout<<"pushed to stack\n";
            break;
        case 2:
            if(isempty()){
                cout<<"Stack is underflow!\n";break;
            }
            cout<<pop()<<" is poped";
            break;
        case 3:
            cout<<peek()<<" is in peek";
            break;
        case 4:
            show();
            break;
        case 5:
            cout<<"Good luck, Happy coding...!\n";
            exit(1);
        default:
            cout<<"try again...\n";goto start;
    }goto start;
    return 0;
}