#include<iostream>
#include<vector>
using namespace std;

int trappingRainWater(int n, vector<int>& height){
    int leftmax = 0;
    int rightmax = 0;
    int water = 0;
    int maxHeight = height[0];
    int index = 0;

    for(int i=1;i<n;i++){
        if(maxHeight < height[i]){
            maxHeight = height[i];
            index = i;
        }
    }

    for(int i = 0;i<index;i++){
        if(leftmax > height[i]){
            water += leftmax - height[i];  
        }
        else{
            leftmax = height[i];
        }
    }
    
    for(int i = n-1;i>index;i--){
        if(rightmax > height[i]){
            water += rightmax - height[i];  
        }
        else{
            rightmax = height[i];
        }  
    }
    return water;
}

int main(){
    int n;
    cout<<"Enter the number of buildings : ";
    cin>>n;
    vector<int>height(n);
    cout<<"Enter the height of buildings : ";
    for(int i=0;i<n;i++){
        cin>>height[i];
    }

    int storedWater = trappingRainWater(n,height);
    cout<<"Trapped Water : "<<storedWater<<endl;
    return 0;
}