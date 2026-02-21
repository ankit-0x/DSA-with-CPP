#include<iostream>
using namespace std;

class stack{
    public:
    int* arr;
    int size;
    int top;

    stack(int size){
        arr = new int[size];
        this->size = size;
        this->top = -1;
    }

    void push(int val){
        if((size-top)<1){
           cout<<"Overflow"<<endl;
        }
        else{
            top++;
            arr[top] = val;
        }
    }

    void pop(){
        if(top==-1){
            cout<<"underflow! : stack is empty"<<endl;
        }
        else{
            top--;
        }
    }

    int getTop(){
        if(top==-1){
            cout<<"Underflow! : stack is empty"<<endl;
            return 0;
        }
    
            return arr[top];
    
    }

    int getSize(){
        if(top==-1){
            cout<<"Underflow! : stack is empty"<<endl;
            return 0;
        }
        
            return top+1;
    
    }

    bool isEmpty(){
        if(top==-1){
            return true;
        }
        else{
            return false;
        }
    }

    void print(){
            cout<<"Stack is : ";
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    }
};

int main(){
    //object creation
    stack st(10);
      //insertion
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    //deletion
    st.pop();
    //top element of stack
    cout<<"Top element of stack is : "<<st.getTop()<<endl;
    //size of stack
    cout<<"Size of stack is : "<<st.getSize()<<endl;
    //check stack is empty or not
    if(st.isEmpty()){
        cout<<"Stack is empty"<<endl;
    }
    else{
        cout<<"Stack is not empty"<<endl;
    }  

    st.print();  
    return 0;
}