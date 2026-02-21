#include<iostream>
#include<queue>
#include<stack>
using namespace std;

void reverseUsingStacks(queue<int>&q){
    stack<int>s;

    while(!q.empty()){
        s.push(q.front());
        q.pop();
    }
    while(!s.empty()){
        q.push(s.top());
        s.pop();
    }
}

void reverseUsingRecursion(queue<int>&q){
    if(q.empty()) return;

    int temp = q.front();
    q.pop();

    reverseUsingRecursion(q);

    q.push(temp);
}

int main(){
    queue<int>q;
    q.push(3);
    q.push(6);
    q.push(9);
    q.push(2);
    q.push(8);
    q.push(5);
    q.push(10);

    cout<<"Printing: ";
    //reverseUsingStacks(q);
    reverseUsingRecursion(q);
    while(!q.empty()){
        cout<<q.front()<<" ";
        q.pop();
    }
    return 0;
}