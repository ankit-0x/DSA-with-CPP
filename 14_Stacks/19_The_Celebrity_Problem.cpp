#include<iostream>
#include<vector>
#include<stack>
using namespace std;

int solve(vector<vector<int>> &vec){
    stack<int>st;
    for(int i=0;i<vec.size();i++){
        st.push(i);
    }
    while(st.size()!=1){
        int a = st.top();
        st.pop();
        int b = st.top();
        st.pop();

        if(vec[a][b]==1){
            st.push(b);
        }
        else{
            st.push(a);
        }
    }

    int mightCelebrity = st.top();
    st.pop();

    for(int i=0;i<vec.size();i++){
        if(vec[mightCelebrity][i]!=0){
            return -1;
        }
    }
    for(int i=0;i<vec.size();i++){
        if(vec[i][mightCelebrity]==0 && i!=mightCelebrity){
            return -1;
        }
    }

    return mightCelebrity;
}

int main(){
    int n;
    cout<<"Enter Number of Persons\n";
    cin>>n;
    vector<vector<int>>vec(n,vector<int>(n,0));

    cout<<"Enter 2D Matrix : \n";
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>vec[i][j];
        }
    }

    int ans = solve(vec);

    cout<<"Celebrity in the party is : "<< ans<<"th person";
    return 0;

}