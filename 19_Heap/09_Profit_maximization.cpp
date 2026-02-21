#include<iostream>
#include<queue>
using namespace std;

int main(){
    int arr[]={6,4,2,3};
    int n = sizeof(arr)/sizeof(arr[0]);
    int B = 5; //tickets to sold
    priority_queue<int>p;

    for(auto i:arr){
        p.push(i);
    }
    int sum =0;
    while(B-- && (!p.empty())){
        sum+=p.top();

        if(p.top()-1){
            p.push(p.top()-1);
        }
        p.pop();
    }

    cout<<"Maximum Profit from selling B tickets : "<<sum<<endl;
    return 0;
}