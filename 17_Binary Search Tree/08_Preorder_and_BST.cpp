#include<iostream>
#include<stack>
using namespace std;

bool canRepresentBST(int arr[],int n){
    stack<int>lower;
    stack<int>upper;
    lower.push(INT_MIN);
    upper.push(INT_MAX);
    int lowerBound,upperBound;

    for(int i=0;i<n;i++){
        if(arr[i]<lower.top()) return 0;
        while(arr[i]>upper.top()){
            lower.pop();
            upper.pop();
        }
        lowerBound = lower.top();
        upperBound = upper.top();
        lower.pop();
        upper.pop();

        lower.push(arr[i]);
        upper.push(upperBound);

        lower.push(lowerBound);
        upper.push(arr[i]);
    }
    return 1;
}

int main(){
    int arr[]={20,10,6,15,12,18,30,25,40};
    int n = sizeof(arr)/sizeof(arr[0]);

    bool BST = canRepresentBST(arr,n);

    if(BST){
        cout<<"Valid BST"<<endl;
    }
    else{
        cout<<"Unvalid BST"<<endl;
    }
}