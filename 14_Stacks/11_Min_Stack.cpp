#include<iostream>
#include<vector>
#include<utility>
using namespace std;

class MinStack{
    public:

    vector<pair<int,int>>st;

    void push(int val){
        if(st.empty()){
            pair<int,int>p=make_pair(val,val);
            st.push_back(p);
        }
        else{
            pair<int,int>p;
            p.first = val;
            p.second = min(val,st.back().second);
            st.push_back(p);
        }
    }

    void pop(){
        st.pop_back();
    }

    int top(){
        return st.back().first;
    }

    int Min(){
        return st.back().second;
    }

    bool isEmpty(){
       return st.empty();
    }
};

int main(){
    MinStack s;
    s.push(10);
    s.push(9);
    s.push(11);
    s.push(15);
    s.push(5);
    s.push(25);

    s.pop();

    cout<<"Top element is : "<<s.top()<<endl;
    cout<<"Minimum element is : "<<s.Min()<<endl;

    while(!s.isEmpty()){
        cout<<s.top()<<" ";
        s.pop();
    }
    return 0;
}