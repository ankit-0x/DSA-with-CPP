#include<iostream>
#include<queue>
using namespace std;

int main(){
    queue<int>q;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);

    q.pop();

    cout<<"Size of queue is : "<<q.size()<<endl;
    cout<<"First element of queue is : "<< q.front()<<endl;
    cout<<"Last element of queue is : "<< q.back()<<endl;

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