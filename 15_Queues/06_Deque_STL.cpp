#include<iostream>
#include<deque>
using namespace std;

int main(){
    deque<int>dq;

    dq.push_back(10);
    dq.push_back(20);
    dq.push_front(30);
    dq.push_front(40);
    dq.push_back(50);
    dq.push_front(60);

    dq.pop_back();
    dq.pop_front();

    cout<<"Size:"<<dq.size()<<endl;
    cout<<"Front : "<<dq.front()<<endl;
    cout<<"Rear : "<<dq.back()<<endl;

    if(dq.empty()){
        cout<<"Empty"<<endl;
    }
    else{
        cout<<"Not Empty"<<endl;
    }

    return 0;
}