#include <iostream>
#include <vector>

using namespace std;

// Function to merge two sorted arrays
void merge(vector<int>& arr,int start,int mid,int end) {
    int n1 = mid-start+1;
    int n2 = end-mid;

    vector<int>left(n1);
    vector<int>right(n2);

    for(int i =0;i<n1;i++){
        left[i] = arr[start+i];
    }
    for(int i =0;i<n2;i++){
        right[i] = arr[mid+1+i];
    }

    int i=0,j=0,k=start;

    while(i<n1 && j<n2){
        if(left[i]<=right[j]){
            arr[k] = left[i];
            i++;
        }
        else{
            arr[k]= right[j];
            j++;
        }
        k++;
    }
    while(i<n1){
        arr[k]= left[i];
        i++,k++;
    }
    while(j<n2){
        arr[k]=right[j];
        j++,k++;
    }

}

void mergeSort(vector<int>& arr,int start,int end,int portion,int k){
    if(portion<2) return;

    int mid = start+ (portion/2)*k-1;

    mergeSort(arr,start,mid,portion/2,k);
    mergeSort(arr,mid+1,end,portion-portion/2,k);
    merge(arr,start,mid,end);
}
// Function to merge K sorted arrays using merge sort
vector<int> mergeKArrays(vector<vector<int>>& arrays) {
    vector<int>arr;
    for(int i=0;i<arrays.size();i++){
        for(int j=0;j<arrays[i].size();j++){
            arr.push_back(arrays[i][j]);
        }
    }
    int k = arrays.size();
    mergeSort(arr,0,arr.size()-1,k,k);
    return arr;
}

int main() {
    // Input K sorted arrays
    vector<vector<int>> arrays = {
        {1, 4, 5},
        {1, 3, 4},
        {2, 6}
    };

    // Print the input arrays
    cout << "Input Arrays:" << endl;
    for (const auto& arr : arrays) {
        for (int num : arr) {
            cout << num << " ";
        }
        cout << endl;
    }

    // Merge the arrays
    vector<int> mergedArray = mergeKArrays(arrays);

    // Print the merged array
    cout << "Merged Array:" << endl;
    for (int num : mergedArray) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}