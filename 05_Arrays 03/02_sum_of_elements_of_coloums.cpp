#include<iostream>
using namespace std;

void printSum(int arr[][4], int n, int m){
    for(int i = 0; i < m; i++){
        int sum = 0;  
        for(int j = 0; j < n; j++){
            sum = sum+ arr[j][i];  
        }
        cout << "Sum of coloumns " << i + 1 << ": " << sum << endl; 
    }
}

int main()
{
    int arr[3][4];  
    int n = 3, m = 4;

   
    cout << "Enter the elements of the 2D array:" << endl;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cin >> arr[i][j];
        }
    }

   
    printSum(arr, n, m);
    
    return 0;
}