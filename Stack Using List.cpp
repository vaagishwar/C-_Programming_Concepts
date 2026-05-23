#include<iostream>
using namespace std;
#define max 20


int isempty(){
    return top==-1;
}

struct bstack{
    int arr[max];
    int top = -1;
};

bstack *createstack(){
   bstack* stack =  new bstack;
   stack->top=-1;
   return stack;
}

int push(bstack* stack,int a);
    if(stack->top == max-1){
        cout<<"Stack is overflow!\nnothing "; //erro
    }else{
    stack->arr[++stack->top]=a;
    }       
}
int pop(){
    if(stack->top==-1){
        cout<<"Stack is underflow!\n";
    }else{
    return stack[top--];
    }
}
int main(){
    bstack *stack1 = createstack();

    push(stack1,20);
}

//stack->top==max-1 isfull

//stack->top==-1 isempty