#include<iostream>
#include<vector>
using namespace std;

int eggDrop(int eggs, int floors){
    if(eggs==1) return floors;
    if(floors==0) return 0;

    int ans = INT_MAX;
    for(int a = 1; a<=floors ; a++){
        int temp = 1+ max(eggDrop(eggs-1,a-1),eggDrop(eggs,floors-a));
        ans = min(ans,temp);
    }

    return ans;
}

int main() {
    int eggs = 3;
    int floors = 16;
    cout << "Minimum attempts needed: " << eggDrop(eggs, floors) << endl;
    return 0;
}