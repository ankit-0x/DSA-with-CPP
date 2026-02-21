#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* next;

    Node(int data){
        this->data=data;
        this->next=NULL;
    }
};

void insertion(Node* &head,Node* &tail,int data){
    Node* newNode=new Node(data);
    if(head==NULL){
        head=newNode;
        tail=newNode;
    }
    else{
        tail->next=newNode;
        tail=newNode;
    }
}

Node* reverse(Node* &head){
    Node* prev=NULL;
    Node* curr=head;
    Node* Next=curr->next;
    while(curr!=NULL){
        Next=curr->next;
        curr->next=prev;
        prev=curr;
        curr=Next;
    }
    return prev;
}

Node* add(Node* &head1,Node* &head2){
    if(head1==NULL){
        return head2;
    }
    if(head2==NULL){
        return head1;
    }

    head1=reverse(head1);
    head2=reverse(head2);

    Node* ansHead=NULL;
    Node* ansTail=NULL;
    int carry=0;
  
    while(head1!=NULL && head2!=NULL){
        int sum=carry+head1->data+head2->data;
        int digit=sum%10;
        carry=sum/10;
        
        Node* newNode= new Node(digit);
        if(ansHead==NULL){
            ansHead=newNode;
            ansTail=newNode;
        }
        else{
            ansTail->next=newNode;
            ansTail=newNode;
        }  

        head1=head1->next; 
        head2=head2->next; 
     }

     while(head1!=NULL){
        int sum=carry+head1->data;
        int digit=sum%10;
        carry=sum/10;
        
        Node* newNode= new Node(digit);
        if(ansHead==NULL){
            ansHead=newNode;
            ansTail=newNode;
        }
        else{
            ansTail->next=newNode;
            ansTail=newNode;
        } 
        head1=head1->next; 

     }

     while(head2!=NULL){
        int sum=carry+head2->data;
        int digit=sum%10;
        carry=sum/10;
        
        Node* newNode= new Node(digit);
        if(ansHead==NULL){
            ansHead=newNode;
            ansTail=newNode;
        }
        else{
            ansTail->next=newNode;
            ansTail=newNode;
        }
        head2=head2->next; 

     }

     while(carry!=0){
        int sum=carry;
        int digit=sum%10;
        carry=sum/10;
        
        Node* newNode= new Node(digit);
        if(ansHead==NULL){
            ansHead=newNode;
            ansTail=newNode;
        }
        else{
            ansTail->next=newNode;
            ansTail=newNode;
        }   
     }

     ansHead = reverse(ansHead);
     return ansHead;
}

void display(Node* head){
    Node* temp=head;
    while(temp){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}

int main(){
    Node* head1=NULL;
    Node* tail1=NULL;
    insertion(head1,tail1,9);
    insertion(head1,tail1,2);
    insertion(head1,tail1,1);
    insertion(head1,tail1,9);
    cout<<"Ist Linked List"<<endl;
    display(head1);

    Node* head2=NULL;
    Node* tail2=NULL;
    insertion(head2,tail2,5);
    insertion(head2,tail2,2);
    insertion(head2,tail2,8);
    insertion(head2,tail2,9);
    cout<<"Second Linked List"<<endl;
    display(head2);
   

    Node* ans= add(head1,head2);
    display(ans);

     return 0;
}