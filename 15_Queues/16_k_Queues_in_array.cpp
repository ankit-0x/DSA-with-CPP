#include<iostream>
using namespace std;

class KQueues{
    public:

    int n,k,freespot;
    int *arr,*front,*rear,*next;

    KQueues(int size,int a): n(size),k(a){
        arr = new int[n];
        next = new int[n];
        front = new int[k];
        rear = new int[k];
        freespot = 0;

        for(int i=0;i<k;i++){
            front[i] = -1;
            rear[i] = -1;
        }
        for(int i=0;i<n;i++){
            next[i] = i+1;
        }
        next[n-1]=-1;
    }


    bool push(int x,int qi){
        if(freespot==-1){
            return false;
        }

        int index = freespot;
        freespot = next[index];

        if(front[qi]==-1){
            front[qi]=index;
        }
        else{
            next[rear[qi]]=index;
        }
        next[index]=-1;

        rear[qi]=index;
        arr[index] = x;

        return true;
    }

    int pop(int qi){
        if(front[qi]==-1){
            return -1;
        }

        int index = front[qi];

        front[qi]=next[index];

        next[index]=freespot;
        freespot = index;

        return arr[index];
    }

    ~KQueues(){
        delete []arr;
        delete []front;
        delete []rear;
        delete []next;
    }
};

int main(){
    KQueues kq(10,2);

    cout<<kq.push(10,0)<<endl;
    cout<<kq.push(20,0)<<endl;
    cout<<kq.push(30,1)<<endl;
    cout<<kq.push(40,0)<<endl;
    cout<<kq.push(50,1)<<endl;
    cout<<kq.pop(0)<<endl;
    cout<<kq.pop(1)<<endl;
    cout<<kq.pop(0)<<endl;
    cout<<kq.pop(1)<<endl;
    cout<<kq.pop(1)<<endl;
    return 0;
}