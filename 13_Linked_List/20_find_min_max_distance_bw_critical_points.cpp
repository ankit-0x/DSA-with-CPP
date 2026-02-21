#include<iostream>
#include<vector>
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
    if(head==NULL){
       head = newNode;
       tail = newNode; 
    }
    else{
        tail->next = newNode;
        tail = newNode;
    }
}

vector<int> criticalPoints(Node* &head){
    vector<int> ans = {-1,-1}; //mindist,maxdist

    Node* prev = head;
    if(!prev) return ans;

    Node* curr = head->next;
    if(!curr) return ans;

    Node* nxt = head->next->next;
    if(!nxt) return ans;

    int firstCP = -1;
    int lastCP = -1;
    int mindist = INT_MAX;
    int i=1;
    while(nxt){
        bool isCP = ((curr->data > prev->data && curr->data > nxt->data) ||
                     (curr->data < prev->data && curr->data < nxt->data)) 
                     ? true : false;
        if(isCP && firstCP == -1){
            firstCP = i;
            lastCP = i;
        }
        else{
            mindist = min(mindist,i-lastCP);
            lastCP = i;
        }
        i++;
        prev = prev->next;
        curr = curr->next;
        nxt  = nxt->next;
    }

    ans[0] = mindist;
    ans[1] = lastCP - firstCP;
    
    return ans;
}

void display(Node* head){
    Node* temp = head;
    while(temp){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout<<endl;
}

int main(){
    Node* head = NULL;
    Node* tail = NULL;

    insertion(head,tail,5);
    insertion(head,tail,3);
    insertion(head,tail,1);
    insertion(head,tail,2);
    insertion(head,tail,5);
    insertion(head,tail,1);
    insertion(head,tail,2);
    display(head);

    vector<int>result = criticalPoints(head);
    for(int i=0;i<result.size();i++){
        cout<<result[i]<<" ";
    }

    return 0;
}