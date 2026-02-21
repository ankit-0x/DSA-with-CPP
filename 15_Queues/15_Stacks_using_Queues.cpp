#include<iostream>
#include<queue>
using namespace std;

class Stack{
    public:

    queue<int>q;

    void push(int x){
        q.push(x);
        for(int i=0;i<q.size()-1;i++){
            int front = q.front();
            q.pop();
            q.push(front);
        }
    }

    int pop(){
        int pop = q.front();
        q.pop();
        return pop;
    }

    int top(){
        return q.front();
    }

    bool empty(){
        return q.empty();
    }

    int size(){
        return q.size();
    }
};

int main(){
    Stack s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);

    cout<<"Popped element is : "<<s.pop()<<endl;

    cout<<"Size of stack is : "<<s.size()<<endl;
    cout<<"Top element of stack is : "<< s.top()<<endl;
  

    if(s.empty()){
        cout<<"EMPTY"<<endl;
    }
    else{
        cout<<"NOT EMPTY"<<endl;
    }

    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
    cout<<endl;
    return 0;
}