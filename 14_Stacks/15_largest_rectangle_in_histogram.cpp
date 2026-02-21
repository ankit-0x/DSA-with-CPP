#include<iostream>
#include<vector>
#include<stack>
using namespace std;

vector<int> nextSmallerElement(vector<int> &heights){
    vector<int>ans(heights.size());
    stack<int>s;
    s.push(-1);
    for(int i=heights.size()-1;i>=0;i--){
        int curr = heights[i];

        while(s.top()!=-1 && heights[s.top()]>= curr){
            s.pop();
        }
        ans[i]=s.top();
        s.push(i);
    }
    return ans;
}

vector<int> prevSmallerElement(vector<int> &heights){
    vector<int>ans(heights.size());
    stack<int>s;
    s.push(-1);
    for(int i=0;i<heights.size();i++){
        int curr = heights[i];

        while(s.top()!=-1 && heights[s.top()]>= curr){
            s.pop();
        }
        ans[i]=s.top();
        s.push(i);
    }
    return ans;
}

int largestRectangle(vector<int> &heights){
    vector<int>next = nextSmallerElement(heights);
    vector<int>prev = prevSmallerElement(heights);
    int size = heights.size();
    int maxArea = INT_MIN;
    for(int i=0;i<size;i++){
        int length = heights[i];
        if(next[i]==-1){
            next[i]=size;
        }
        int width = next[i]-prev[i]-1;
        int area = length*width;
        maxArea = max(maxArea,area);
    }

    return maxArea;
}

int main(){
    vector<int>heights;
    heights.push_back(2);
    heights.push_back(1);
    heights.push_back(5);
    heights.push_back(6);
    heights.push_back(2);
    heights.push_back(3);

    int maxArea = largestRectangle(heights);
    cout<<"Largest Area of  Rectangle in histogram is : "<<maxArea<<endl;
    return 0;
}