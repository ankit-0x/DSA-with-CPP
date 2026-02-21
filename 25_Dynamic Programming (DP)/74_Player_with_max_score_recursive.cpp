#include<iostream>
#include<vector>
using namespace std;

pair<int,int>find(int start, int end, int player, vector<int>& points){
    if(start==end){
        if(player==0){
            return {points[start],0};
        }
        else{
            return {0,points[start]};
        }
    }

    pair<int,int>score1;
    pair<int,int>score2;
    if(player==0){
        score1 = find(start+1,end,1,points);
        score2 = find(start,end-1,1,points);
        score1.first+=points[start];
        score2.first+=points[end];
        if(score1.first> score2.first){
            return score1;
        }
        else{
            return score2;
        }
    }
    else{
        score1 = find(start+1,end,0,points);
        score2 = find(start,end-1,0,points);
        score1.second+=points[start];
        score2.second+=points[end];
        if(score1.second> score2.second){
            return score1;
        }
        else{
            return score2;
        }
    }
}

bool playerOne(int N, vector<int>& points){
    pair<int,int>score;

    score = find(0,N-1,0,points);
    return score.first>score.second;
}

int main(){
    vector<int>points={3,7,4,5};
    int N = points.size();
    if(playerOne(N,points)){
        cout<<"Player 1 wins"<<endl;
    }
    else{
        cout<<"Player 2 wins"<<endl;
    }
    return 0;
}