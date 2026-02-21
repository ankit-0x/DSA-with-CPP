#include <iostream>
#include <vector>
#include <queue>

using namespace std;

// Definition for singly-linked list.
class ListNode {
    public: 
    int data;
    ListNode* next;

    ListNode(int val): data(val),next(NULL) {}
  
};

// Comparator for min-heap
class Compare {
   public:
   bool operator()(ListNode* a,ListNode* b){
    return a->data > b->data;
   }
};

// Function to merge K sorted linked lists
ListNode* mergeKLists(vector<ListNode*>& lists) {
  priority_queue<ListNode* ,vector<ListNode*>,Compare>p(lists.begin(),lists.end());
  ListNode* root = new ListNode(0);
  ListNode* tail = root;

  while(!p.empty()){
    ListNode* temp = p.top();
    p.pop();

    tail->next = temp;
    tail = tail->next;
    if(temp->next){
        p.push(temp->next);
    }
  }
  return root->next;
}

// Utility function to create a linked list from a vector
ListNode* createList(const vector<int>& values) {
        ListNode* root = new ListNode(0);
        ListNode* tail = root;
        for(auto val: values){
            ListNode* temp = new ListNode(val);
            tail->next = temp;
            tail= tail->next;
        }
        return root->next;
}

// Utility function to print a linked list
void printList(ListNode* head) {
    while (head) {
        cout << head->data << " -> ";
        head = head->next;
    }
    cout << "nullptr" << endl;
}

int main() {
    // Create K sorted linked lists
    vector<ListNode*> lists = {
        createList({1, 4, 5}),
        createList({1, 3, 4}),
        createList({2, 6})
    };

    // Print the input lists
    cout << "Input Lists:" << endl;
    for (ListNode* list : lists) {
        printList(list);
    }

    // Merge the lists
    ListNode* mergedList = mergeKLists(lists);

    // Print the merged list
    cout << "Merged List:" << endl;
    printList(mergedList);

    return 0;
}