#include<iostream>
#include<vector>
#include<queue>
using namespace std;

bool isPossible(vector<int>& target){
    priority_queue<int>p;
    int sum =0;
    for(int i=0;i<target.size();i++){
        p.push(target[i]);
        sum+=target[i];
    }
    int maxElement, remSum, element;

    while(p.top()!=1){
        maxElement = p.top();
        p.pop();

        remSum = sum - maxElement;
        if(remSum<=0 || remSum >= maxElement){
            return 0;
        }

        element = maxElement % remSum;
        if(element ==0){
            if(remSum!=1)
                return 0;
            else
                return 1;
        }
        sum = remSum + element;
        p.push(element);
    }
    return 1;
}

int main(){
    vector<int>target={9,3,5};
     // Check if the target array can be constructed
     bool result = isPossible(target);

     // Print the result
     cout << (result ? "true" : "false") << endl;
 
     return 0;
}