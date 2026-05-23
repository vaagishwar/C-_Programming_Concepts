#include<iostream>
using namespace std;
struct Node{
    int data;
    Node *next;
};
int main(){
    Node* newnode1 = new Node;
    Node* newnode2 = new Node;
    Node* newnode3 = new Node;
    Node* newnode4 = new Node;
    Node* newnode5 = new Node;

    //Updating head as first node..
    Node *head = newnode1; 
    
    //assigning values...
    newnode1->data = 10;
    newnode2->data = 20;
    newnode3->data = 30;
    newnode4->data = 40;
    newnode5->data = 50;
    
    //linking...
    newnode1->next = newnode2;
    newnode2->next = newnode3;
    newnode3->next = newnode4;
    newnode4->next = newnode5;
    newnode5->next = nullptr;


    //traversal..
    Node *temp = head;
    while( temp!=nullptr){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    
    delete newnode1;
    delete newnode2;
    delete newnode3;
    delete newnode4;
    delete newnode5;
    return 0;
}