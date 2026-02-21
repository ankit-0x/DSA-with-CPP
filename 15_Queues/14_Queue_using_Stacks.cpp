#include<iostream>
#include<stack>
using namespace std;

class Queue{
    public:
    stack<int>s1,s2;

    void push(int x){
        s1.push(x);
    }

    int pop(){
        int pop=-1;
        if(!s2.empty()){
            pop = s2.top();
        }
        else{
            while(!s1.empty()){
                s2.push(s1.top());
                s1.pop();
            }
            pop=s2.top();
        }
        s2.pop();
        return pop;
    }
    int front(){
       
        if(!s2.empty()){
            return s2.top();
        }
        else{
            while(!s1.empty()){
                s2.push(s1.top());
                s1.pop();
            }
            return s2.top();
        }
      
    }

    bool empty(){
        return s1.empty() && s2.empty();
    }
};

int main(){
    Queue q;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);

    cout<<"Popped element is : "<<q.pop()<<endl;

   
    cout<<"First element of queue is : "<< q.front()<<endl;
    

    if(q.empty()){
        cout<<"EMPTY"<<endl;
    }
    else{
        cout<<"NOT EMPTY"<<endl;
    }

    while(!q.empty()){
        cout<<q.front()<<" ";
        q.pop();
    }
    cout<<endl;
    return 0;
}