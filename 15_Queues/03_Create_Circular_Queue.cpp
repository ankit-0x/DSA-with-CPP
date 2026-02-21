#include<iostream>
using namespace std;

class CirQueue{
    public:
    int* arr;
    int size;
    int front;
    int rear;

    CirQueue(int size){
        this->size = size;
        this->arr = new int[size];
        this->front = -1;
        this->rear = -1;
    }

    void push(int x){
        if((front==0 && rear ==size-1) || (rear+1 == front)){
            cout<<"Queue is full"<<endl;
            return;
        }
        else if(front==-1){
            cout<<"Pushed "<<x<<" in the Queue"<<endl;
            front = rear =0;
            arr[rear]=x;
        }
        else if(rear==size-1 && front!=0){
            cout<<"Pushed "<<x<<" in the Queue"<<endl;
            rear=0;
            arr[rear]=x;
        }
        else{
            cout<<"Pushed "<<x<<" in the Queue"<<endl;
            rear++;
            arr[rear]=x;
        }
    }

    void pop(){
        if(front==-1){
            cout<<"Queue is empty"<<endl;
            return;
        }
        else if(front==rear){
            cout<<"Popped "<<arr[front]<<" from the Queue"<<endl;
            arr[front]=-1;
            front=rear=-1;
        }
        else if(front==size-1){
            cout<<"Popped "<<arr[front]<<" from the Queue"<<endl;
            front=0;
        }
        else{
            cout<<"Popped "<<arr[front]<<" from the Queue"<<endl;
            front++;
        }
    }
};

int main(){
    CirQueue q(10);

    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    q.pop();
    q.push(60);
    q.push(70);
    q.push(80);
    q.push(90);
    q.pop();
    q.push(100);
    q.push(110);
    q.push(120);
    q.push(130);
    

    cout<<endl;
    return 0;

}