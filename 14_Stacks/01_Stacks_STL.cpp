#include<iostream>
//stack header file
#include<stack>
using namespace std;

int main(){
    //Creation
    stack<int>st;
    //insertion
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    //deletion
    st.pop();
    //top element of stack
    cout<<"Top element of stack is : "<<st.top()<<endl;
    //size of stack
    cout<<"Size of stack is : "<<st.size()<<endl;
    //check stack is empty or not
    if(st.empty()){
        cout<<"Stack is empty"<<endl;
    }
    else{
        cout<<"Stack is not empty"<<endl;
    }

    //printing stack elements (elements are print in reverse order)
    cout<<"Stack is : ";
    while(!st.empty()){
        cout<<st.top()<<" ";
        st.pop();
    }
    cout<<endl;
    
}