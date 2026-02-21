#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int r,c;
int row[4]={-1,1,0,0};
int col[4]={0,0,-1,1};

bool valid(int i,int j){
    return (i>=0 && i<r && j>=0 && j<c);
}
// Function to simulate COVID spread using BFS
int covidSpread(vector<vector<int>>& hospital) {
    r = hospital.size();
    c = hospital[0].size();

    queue<pair<int,int> >q;
    int timer =0;

    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            if(hospital[i][j]==2){
                q.push(make_pair(i,j));
            }
        }
    }

    while(!q.empty()){
        timer++;

        int current_patient = q.size();
        
        
        while(current_patient--){
            int i = q.front().first;
            int j = q.front().second;
            q.pop();
            for(int k=0;k<4;k++){
                if(valid(i+row[k],j+col[k]) && hospital[i+row[k]][j+col[k]]==1){
                    hospital[i+row[k]][j+col[k]]=2;
                    q.push(make_pair(i+row[k],j+col[k]));
                }
            }
        }
    }

    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            if(hospital[i][j]==1){
                return -1;
            }
        }
    }
    return timer-1;
}

int main() {
    // Example graph representing a population
    vector<vector<int>> hospital = {
        {2,1,0,2,1},
        {1,0,1,2,1},
        {1,0,0,2,1}
    };

    // Simulate the spread
    int totalInfected = covidSpread(hospital);

    cout << "Total infection spread in  "  << totalInfected << " unit time"<< endl;

    return 0;
}