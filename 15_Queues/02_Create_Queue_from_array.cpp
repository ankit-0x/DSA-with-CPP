#include<iostream>
using namespace std;

class Queue{
    public:
    int* arr;
    int size;
    int front;
    int rear;

    Queue(int size){
        this->size = size;
        arr = new int[size];
        front = rear = -1;
    }

    void push(int x){
        if(front == -1){
            front = rear =0;
            arr[0] = x;
        }
        else if(rear == size-1){
            cout<<"Queue Overflow"<<endl;
            return;
        }
        else{
            rear++;
            arr[rear] = x;
        }
    }

    void pop(){
        if(front==-1){
            cout<<"Queue Overflow"<<endl;
            return;
        }
        else{
            if(front==rear){
                front=rear=-1;
            }
            else{
                front++;
            }
        }
    }

    int getFront(){
        if(front==-1){
            cout<<"Queue is empty"<<endl;
            return -1;
        }
        else{
            return arr[front];
        }
    }
    
    int getBack(){
        if(rear==-1){
            cout<<"Queue is empty"<<endl;
            return -1; 
        }
        else{
            return arr[rear];
        }
    }

    bool isEmpty(){
        return front==-1;
    }

    bool isFull(){
        return rear==size-1;
    }

    int getSize(){
        return (rear-front+1);
    }
};

int main(){
    Queue q(10);

    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);

    q.pop();
    cout<<"Size of queue is : "<<q.getSize()<<endl;
    cout<<"First element of queue is : "<< q.getFront()<<endl;
    cout<<"Last element of queue is : "<< q.getBack()<<endl;

    if(q.isEmpty()){
        cout<<"EMPTY"<<endl;
    }
    else{
        cout<<"NOT EMPTY"<<endl;
    }

    while(!q.isEmpty()){
        cout<<q.getFront()<<" ";
        q.pop();
    }
    cout<<endl;
    return 0;

}