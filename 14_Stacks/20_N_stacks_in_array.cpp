#include<iostream>
#include<stack>
using namespace std;

class NStack{
    int *a,*top,*next;
    int freespot;
    int n;
    int size;
    public:

    NStack(int n,int size){
        this->n = n;
        this->size = size;
        this->freespot = 0;
        a = new int[size];
        top = new int[n];
        next = new int[size];

        for(int i=0;i<n;i++){
            top[i] = -1;
        }
        for(int i=0;i<size;i++){
            next[i] = i+1;
        }
        next[size-1]=-1;
    }

    bool push(int x,int m){
        if(freespot == -1) {
            cout<<"Stack Overflow!"<<endl;
            return false;
        }

        int index = freespot;
        freespot = next[index];
        a[index] = x;
        next[index] = top[m-1];
        top[m-1] = index;
        return true;
    }

    int pop(int m){
        if(top[m-1]==-1){
            cout<<"Stack underflow!"<<endl;
            return -1;
        }

        int index = top[m-1];
        top[m-1] = next[index];
        next[index] = freespot;
        freespot = index;

        return a[index];
    }

    ~NStack(){
        delete []a;
        delete []top;
        delete []next;
    }
};

int main(){
    NStack st(3,6);
    cout<<st.push(10,1)<<endl;
    cout<<st.push(30,3)<<endl;
    cout<<st.push(20,2)<<endl;
    cout<<st.push(1,1)<<endl;
    cout<<st.push(2,2)<<endl;
    cout<<st.push(3,3)<<endl;
   
    cout<<"Popped Element is: "<<st.pop(1)<<endl;
    cout<<"Popped Element is: "<<st.pop(3)<<endl;
    cout<<"Popped Element is: "<<st.pop(2)<<endl;

    return 0;
}