#include<iostream>
using namespace std;

class Deque{
    public:
    int *arr;
    int size;
    int front;
    int rear;

    Deque(int size){
        this->size = size;
        arr = new int[size];
        front = -1;
        rear = -1; 
    }

    ~Deque() {
        delete[] arr; // Free allocated memory
    }

    bool isEmpty() {
        return (front == -1);
    }

    bool isFull() {
        return ((front == 0 && rear == size - 1) || (rear + 1 == front));
    }

    int getSize() {
        if (isEmpty()) {
            return 0;
        }
        if (rear >= front) {
            return rear - front + 1;
        }
        return (size - front) + (rear + 1);
    }

    void pushRear(int x){
        if((front==0 && rear==size-1) || (rear+1 == front)){
            cout<<"Queue is full"<<endl;
            return;
        }
        else if(front ==-1){
            front=rear=0;
          
        }
        else if(rear==size-1 && front!=0){
            rear=0;
            
        }
        else{
            rear++;
           
        }

        arr[rear]=x;
    }

    void pushFront(int x){
        if((front==0 && rear==size-1) || (rear+1 == front)){
            cout<<"Queue is full"<<endl;
            return;
        }
        else if(front ==-1){
            front=rear=0;
          
        }
        else if(front==0 && rear !=size-1){
            front = size-1;
            
        }
        else{
            front--;
           
        }

        arr[front]=x;
    }

    void popFront(){
        if(front==-1){
            cout<<"Queue is empty"<<endl;
            return;
        }
        else if(front==rear){
           
            arr[front]=-1;
            front=rear=-1;
        }
        else if(front==size-1){
            
            front=0;
        }
        else{
            front++;
        }
    }
    void popRear(){
        if(rear==-1){
            cout<<"Queue is empty"<<endl;
            return;
        }
        else if(front==rear){
            arr[front]=-1;
            front=rear=-1;
        }
        else if(rear==0 ){
            rear= size-1;
        }
        else{
            rear--;
        }
    }

    int getFront() {
        if (isEmpty()) {
            cout << "Queue is empty" << endl;
            return -1;
        }
        return arr[front];
    }

    int getRear() {
        if (isEmpty()) {
            cout << "Queue is empty" << endl;
            return -1;
        }
        return arr[rear];
    }
};


int main(){
    Deque q(10);

    q.pushRear(1);
    q.pushRear(2);
    q.pushFront(3);
    q.pushFront(4);
    q.pushRear(5);
    q.popFront();
    q.popRear();
    
    cout << "Is Empty? " << (q.isEmpty() ? "Yes" : "No") << endl;
    cout << "Is Full? " << (q.isFull() ? "Yes" : "No") << endl;
    cout << "Size: " << q.getSize() << endl;
    cout << "Front Index: " << q.getFront() << endl;
    cout << "Rear Index: " << q.getRear() << endl;

    return 0;

}