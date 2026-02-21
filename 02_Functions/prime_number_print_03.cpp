#include<iostream>
using namespace std;

bool checkprime(int n){
   
        for(int i=2;i<n;i++){
            if(n%i==0){
                return false;
            }
        }
   
        return true;
    }
    


int main()
{
    int n;
    cout<<"Enter Number\n";
    cin>>n;
  
    for(int i=2;i<=n;i++){
    bool isPrime=checkprime(i);
    if(isPrime){
        cout<<i<<" ";
    }
    }
   
    
}
// #include<iostream>
// using namespace std;

// void printprime(int n){
    
// for(int i=2;i<=n;i++){
//     int p=0;
//     for(int j=2;j<i;j++){
//         if(i%j==0){
//             p++;
//             break;
//         }
//         else{
//             p=0;
//         }
//     }
//     if(p==0){
//         cout<<" "<<i;
//     }
// }
// }

// int main()
// {
//     int n;
//     cout<<" Enter the Value of n\n";
//     cin>>n;
//     printprime(n);
//     return 0;
// }