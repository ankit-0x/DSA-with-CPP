#include<iostream>
using namespace std;

void printSum(int arr[][4], int n, int m){
    for(int i = 0; i < n; i++){
        int sum = 0;  // Initialize sum for the current row
        for(int j = 0; j < m; j++){
            sum = sum+ arr[i][j];  // Add each element of the row to sum
        }
        cout << "Sum of row " << i + 1 << ": " << sum << endl;  // Print the row sum
    }
}

int main()
{
    int arr[3][4];  // Declare 2D array
    int n = 3, m = 4;

    // Take input for the array
    cout << "Enter the elements of the 2D array:" << endl;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cin >> arr[i][j];
        }
    }

    // Call the function to print the sum of each row
    printSum(arr, n, m);
    
    return 0;
}