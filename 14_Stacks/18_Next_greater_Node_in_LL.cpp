#include<iostream>
#include<vector>
#include<stack>
using namespace std;

class Node{
    public:
    int data;
    Node* next;

    Node(int data){
        this->data = data;
        this->next = NULL;
    }
};

void insertion(Node* &head,Node* &tail,int data){
    Node* newNode = new Node(data);
    if(!head){
        head = newNode;
        tail = newNode;
    }
    else{
        tail->next = newNode;
        tail = newNode;
    }
}

vector<int> nextGreaterNode(Node* head){
    vector<int>ll;
    while(head){
        ll.push_back(head->data);
        head = head->next;
    }
    stack<int>st;
    for(int i=0;i<ll.size();i++){
        while(!st.empty() && ll[i] > ll[st.top()]){
            int kids = st.top();
            st.pop();
            ll[kids] = ll[i];
        }
        st.push(i);
    }

    while(!st.empty()){
        ll[st.top()]= 0;
        st.pop();
    }

    return ll;
}

int main(){
    Node* head = NULL;
    Node* tail = NULL;

    insertion(head,tail,2);
    insertion(head,tail,1);
    insertion(head,tail,7);
    insertion(head,tail,4);
    insertion(head,tail,3);
    insertion(head,tail,5);
    
    vector<int>ans = nextGreaterNode(head);
    for(auto i: ans){
        cout<<i<<" ";
    }
}