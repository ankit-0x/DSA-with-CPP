#include<iostream>
#include<vector>
#include<queue>
using namespace std;

priority_queue<int>maxHeap;
priority_queue<int,vector<int>,greater<int>>minHeap;

void balanceHeap(){
    if(minHeap.size()>maxHeap.size()){
        maxHeap.push(minHeap.top());
        minHeap.pop();
    }
    else{
        if(minHeap.size()<maxHeap.size()-1){
            minHeap.push(maxHeap.top());
            maxHeap.pop();
        }
    }
}
void insertion(int num){
    if(maxHeap.empty()){
        maxHeap.push(num);
        return;
    }
    else if(num > maxHeap.top()){
        minHeap.push(num);
    }
    else{
        maxHeap.push(num);
    }

    balanceHeap();
}


double getMedian(){
    if(maxHeap.size()>minHeap.size()){
        return maxHeap.top();
    }
    else{
        double ans = minHeap.top()+maxHeap.top();
        ans/=2;
        return ans;
    }
}

int main(){
    vector<int>stream ={7,11,4,9,15,2,1,18};

    for(auto i: stream){
        insertion(i);
        cout<<"Current Median : "<<getMedian()<<endl;
    }
    return 0;
}