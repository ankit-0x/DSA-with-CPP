#include<iostream>
#include<vector>
#include<utility>
#include<queue>
using namespace std;

int countLessThanEqualTo(vector<vector<int>>&matrix,int mid){
    int n = matrix.size();
    int count =0;
    int row =0 , col =n-1;

    while(row<n && col>=0){
        if(matrix[row][col] <= mid){
            count+=col+1;
            row++;
        }
        else{
            col--;
        }
    }
    return count;
}

int KthSmallest(vector<vector<int>>&matrix,int k){
    int n = matrix.size();
    int low = matrix[0][0];
    int high = matrix[n-1][n-1];
    while(low<high){
        int mid = low+(high-low)/2;
        int count = countLessThanEqualTo(matrix,mid);
        if(count<k){
            low=mid+1;
        }
        else{
            high = mid;
        }  
    }
    return low;

}

int main(){
    vector<vector<int>>matrix = {{16,28,60,64},
                                 {22,41,63,91},
                                 {27,50,87,93},
                                 {36,78,87,94}};
    int k = 6;

    int ans = KthSmallest(matrix,k);
    cout<<"The "<<k<<"-th smallest element is : "<<ans<<endl;
    return 0;
}