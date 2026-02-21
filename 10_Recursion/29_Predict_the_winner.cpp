#include<iostream>
#include<vector>
using namespace std;

int winner(vector<bool>& person, int n,int k, int person_left,int index){
    if(person_left==1){
        for(int i=0;i<person.size();i++){
            if(person[i]==0){
                return i;
            }
        }
    }

    int kill = (k-1)%person_left;

    while(kill--){
        index = (index+1)%n;
        while(person[index]==1)
        index = (index+1)%n;
    }

    person[index]=1;

    while(person[index]==1)
    index = (index+1)%n;

    return winner(person,n,k,person_left-1,index);
}

int findTheWinner(int n, int k){
    vector<bool>person(n,0);
    return winner(person,n,k,n,0)+1;
}

int main() {
    // Test cases
    cout << findTheWinner(5, 2) << endl;  // Output: 3
    cout << findTheWinner(6, 5) << endl;  // Output: 1
    cout << findTheWinner(1, 1) << endl;  // Output: 1
    return 0;
}