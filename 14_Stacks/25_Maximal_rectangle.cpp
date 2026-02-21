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

int maximalRectangle(vector<vector<char>> &matrix){
    vector<vector<int>>v;
    int rows = matrix.size();
    int cols = matrix[0].size();

    for(int i=0;i<rows;i++){
        vector<int>heights;
        for(int j=0;j<cols;j++){
           heights.push_back(matrix[i][j]-'0');
        }
        v.push_back(heights);
    }

    int area = largestRectangle(v[0]);
    for(int i=1;i<rows;i++){
        for(int j=0;j<cols;j++){
            if(v[i][j]){
                v[i][j] += v[i-1][j];
            }
            else{
                v[i][j]=0;
            }
        }
        area = max(area,largestRectangle(v[i]));
    }
    return area;
}

int main() {
    vector<vector<char>> matrix = {
        {'1', '0', '1', '0', '0'},
        {'1', '0', '1', '1', '1'},
        {'1', '1', '1', '1', '1'},
        {'1', '0', '0', '1', '0'}
    };

    int result = maximalRectangle(matrix);
    cout << "Maximal Rectangle Area: " << result << endl;

    return 0;
}