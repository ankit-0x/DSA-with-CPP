#include<iostream>
using namespace std;

class stack{
    public:
    int* arr;
    int size;
    int top1;
    int top2;

    stack(int size){
        this->arr = new int[size];
        this->size = size;
        this->top1 = -1;
        this->top2 = size;
    }
    //stack 1
    void push1(int val){
        if(top2-top1==1){
            cout<<"Stack1 overflow!"<<endl;
        }
        else{
            top1++;
            arr[top1]=val;
        }
    }
    void pop1(){
        if(top1==-1){
            cout<<"Stack2 underflow!"<<endl;
        }
        else{
            arr[top1]=0;
            top1--;
        }
    }

    //stack 2
    
    void push2(int val){
        if(top2-top1==1){
            cout<<"Stack2 overflow!"<<endl;
        }
        else{
            top2--;
            arr[top2]=val;
        }
    }
    void pop2(){
        if(top2==size){
            cout<<"Stack2 underflow!"<<endl;
        }
        else{
            arr[top2]=0;
            top2++;
        }
    }

    void print(){
        for(int i=0;i<size;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
};

int main(){
    stack s(10);

    s.push1(10);
    s.push1(20);
    s.push1(30);
    s.push1(40);
    s.push1(50);
    s.print();

    s.pop1();
    s.print();

    s.push2(100);
    s.push2(90);
    s.push2(80);
    s.push2(70);
    s.push2(60);
    s.print();

    s.pop2();
    s.print();

    return 0;
}