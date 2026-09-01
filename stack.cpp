/* Implement Stack using Array. */
#include<iostream>
#define MAX 4
using namespace std;

class Stack{
    int top;
    int a[MAX];
    public:
            Stack(){
                top = -1;
            }
            void push();
            void pop();
            void display();
};
void Stack :: push(){
    int x;
    if(top==MAX - 1){
        cout<<"Stack Overflow"<<endl;
    }
    else{
        cout<<"Enter element to push "<<endl;
        cin>>x;
        top = top + 1;
        a[top] = x;
    }
}
void Stack :: pop(){
    if(top== -1){
        cout<<"Stack is empty"<<endl;
    }
    else{
        int d;
        d=a[top];
        top = top - 1;
        cout<<d <<"removed"<<endl;
    }
}
void Stack :: display(){
    if(top == -1){
        cout<<"Stack is empty"<<endl;
    }
    else{
        for(int i = top; i>=0;i--){
            cout<<a[i]<<endl;
        }
    }
}
int main(){
    Stack S;
    int choice;
    char c;
    do{
        cout<<"1. Push"<<endl;
        cout<<"2. Pop"<<endl;
        cout<<"3. Display"<<endl;
        cin>>choice;
        switch(choice){
            case 1:
                S.push();
                break;
            case 2:
                S.pop();
                break;
            case 3:
                S.display();
                break;
        }
        cout<<"You want to continue ?"<<endl;
        cout<<"Press Y or y "<<endl;
        cin>>c;
    }
    while(c=='y' || c=='Y');
}
