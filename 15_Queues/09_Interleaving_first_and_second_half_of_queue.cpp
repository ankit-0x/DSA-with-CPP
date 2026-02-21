#include<iostream>
#include<queue>
using namespace std;

void interleaving(queue<int>&q){
    queue<int>q2;

    if(q.empty()) return;

    int n = q.size();
    int k =n/2;
    int count =0;
    while(!q.empty()){
        int temp = q.front();
        q.pop();
        q2.push(temp);
        count++;
        if(count==k){
            break;
        }
    }

    while(!q.empty() && !q2.empty()){
        int first = q2.front();
        q2.pop();

        q.push(first);

        int second = q.front();
        q.pop();

        q.push(second);
    }

    if(n&1){
        q.push(q.front());
        q.pop();
    }
}

int main(){
    queue<int>q;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    q.push(60);
    q.push(70);
    q.push(80);
    q.push(90);
    q.push(100);
    q.push(101);

    interleaving(q);

    cout<<"Printing: ";
  
    while(!q.empty()){
        cout<<q.front()<<" ";
        q.pop();
    }
    return 0;
}