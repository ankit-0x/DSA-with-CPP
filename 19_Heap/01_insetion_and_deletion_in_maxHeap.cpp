#include<iostream>
using namespace std;

class MaxHeap{
    public:

    int *arr;
    int size; // current elements in heap
    int capacity; // total size of heap

    MaxHeap(int n){
        arr = new int[n];
        size = 0;
        capacity = n;
    }

    void insert(int val){
        if(size==capacity){
            cout<<"Heap Overflow\n";
            return;
        }

        arr[size] = val;
        int index = size;
        size++;

        while(index>0 && arr[index]> arr[(index-1)/2]){
            swap(arr[index],arr[(index-1)/2]);
            index = (index-1)/2;      
        }

        cout<<arr[index]<<" is successfully inserted into Heap\n";
    }

    void Heapify(int index){
        int largest = index;
        int left = 2*index+1;
        int right = 2*index+2;

        if(left<size && arr[left]>arr[largest]){
            largest = left;
        }
        if(right<size && arr[right]>arr[largest]){
            largest = right;
        }

        if(largest!=index){
            swap(arr[index],arr[largest]);
            Heapify(largest);
        }
    }

    void Delete(){
        if(size==0){
             cout<<"Heap Underflow\n";
             return;
        }

        cout<<arr[0]<<" is deleted from the Heap"<<endl;

        arr[0] = arr[size-1];
        size--;

        if(size==0)
            return;

        Heapify(0);
    }

    void print(){
        for(int i=0;i<size;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
};

int main(){
    MaxHeap h(10);

    h.insert(14);
    h.insert(4);
    h.insert(144);
    h.insert(10);
    h.insert(2);
    h.insert(9);

    h.print();
    
    h.insert(20);
    h.insert(25);
    h.insert(12);
    h.insert(18);

    h.print();
    
    h.Delete();
    h.Delete();
    h.Delete();
    
    h.print();

    return 0;
}