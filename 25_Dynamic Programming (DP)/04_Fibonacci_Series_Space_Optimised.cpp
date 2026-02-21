#include<iostream>
using namespace std;

int fib(int n){
   int prevprev,prev,curr;

   prevprev =0;
   prev =1;

    for(int i=2;i<=n;i++){
        curr = prevprev+prev;
        prevprev = prev;
        prev = curr;
    }
     
    return curr;
}

int main(){
    int n;
    cout<<"Enter the Nth term : ";
    cin>>n;

    int value = fib(n);
    cout<<n<<"th term in fibonacci sequence is : "<<value<<endl;
    return 0;
}