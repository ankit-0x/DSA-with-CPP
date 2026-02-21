#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

bool check(vector<int>& curr , vector<int>& prev){
    //curr-> bade wala dabba
    //prev-> chootte wala dabba
    if(prev[0]<=curr[0] && prev[1]<=curr[1] && prev[2]<= curr[2]){
        return true;
    }
    else{
        return false;
    }
}

int maxHeight(vector<vector<int>> &cuboids){
    for(auto &cuboid: cuboids ){
        sort(cuboid.begin(),cuboid.end());
    }

    sort(cuboids.begin(), cuboids.end());

    int n = cuboids.size();
    vector<int>currRow(n+1,0);
    vector<int>nextRow(n+1,0);
    for(int curr = n-1; curr>=0; curr--){
        for(int prev = curr-1; prev>=-1; prev--){
            int include =0;
            if(prev == -1 || check(cuboids[curr],cuboids[prev])){
                int height = cuboids[curr][2];
                include = height + nextRow[curr+1];
            }

            int exclude = 0+ nextRow[prev+1];
            currRow[prev+1] = max(include,exclude);
        }
        nextRow = currRow;
    }

    return nextRow[0];
}

int main() {
    vector<vector<int>> cuboids1 = {{50,45,20},{95,37,53},{45,23,12}};
    cout << "Maximum height: " << maxHeight(cuboids1) << endl; // Output: 190
    
    vector<vector<int>> cuboids2 = {{38,25,45},{76,35,3}};
    cout << "Maximum height: " << maxHeight(cuboids2) << endl; // Output: 76
    
    vector<vector<int>> cuboids3 = {{7,11,17},{7,17,11},{11,7,17},{11,17,7},{17,7,11},{17,11,7}};
    cout << "Maximum height: " << maxHeight(cuboids3) << endl; // Output: 102
    
    return 0;
}