//correct this code
#include<bits/stdc++.h>
using namespace std;

class Node{
    int data;
    Node* next;
    Node( int value ){
        data =value;
        next=nullptr;
    }
};
class stack{
    Node* top;
    int size;
    public:
    stack(){
        top=nullptr;
        size=0;
    }
    void push(Node* &top , int item){
        Node* temp = new Node(item);
        temp->next=top;
        top = temp;
        cout<< item<<" pushed into stack\n";
    }
    int pop(Node* &top){
        if(top== NULL){
            cout<<"underflow\n";
            return -1;
        }
        Node* temp=top;
        int item = temp->data;
        top = top->next;
        delete temp ;
        cout<< item<<"Pop from stack\n;";
        return item ;
    }
    int Peek(Node* top){
        if(top==NULL){
            cout<<"Stack is empty\n";
            return -1;
        }
        return top->data;
    }
    void traverse(Node* top){
        cout<< "Stack : ";
        Node* temp =top;
        while(temp != NULL){
            cout<< temp->data<<" -> ";
            temp = temp->next;
        }
        cout<<"NULL\n";
    }
};
int main(){
    Node* top = NULL;
    stack s;

    s.push(top,10);
    s.push(top,20);
    s.traverse(top);

    s.push(top,220);
    s.push(top,230);
    s.traverse(top);

    cout << "Top element is " << s.Peek(top) << "\n";

    s.pop(top);
    s.traverse(top);

    return 0;
}
