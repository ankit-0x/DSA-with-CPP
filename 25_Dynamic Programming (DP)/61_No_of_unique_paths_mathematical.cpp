#include<iostream>

using namespace std;

int uniquePaths(int m, int n){
   int a = m+n-2;
   int b = min(m-1,n-1);

   long long result =1;
   for(int i=1;i<=b;i++){
        result*=(a-b+i);
        result/=i;
   }
   return result;
}

int main() {
    int rows, cols;
    cout << "Enter number of rows: ";
    cin >> rows;
    cout << "Enter number of columns: ";
    cin >> cols;
    
    cout << "Number of unique paths: " << uniquePaths(rows, cols) << endl;
    return 0;
}