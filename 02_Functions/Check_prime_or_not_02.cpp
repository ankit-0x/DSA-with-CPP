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
    bool isPrime=checkprime(n);
    if(isPrime){
        cout<<"Prime";
    }
    else{
        cout<<"Not Prime";
    }
    
}
// #include<iostream>
// using namespace std;

// void prime_or_not(int n){
//     bool prime=true;
//     if(n==2){
//         cout<<"Number 2 is Prime Number ";
//     }
//     else{
//     for(int i=2;i<n;i++){
//         if(n%i==0){
//             prime=false;
//             break;
//         }
//         else{
//             prime=true;
//         }
//     }
//     }
//     if(prime==true){
//         cout<<"Number "<<n<<" is Prime Number";
//     }
//     else{
//         cout<<"Number "<<n<<" is not a Prime Number";
//     }
// }
// int main()
// {
//     int n;
//     cout<<"Enter Number\n";
//     cin>>n;
//     prime_or_not(n);
//     return 0;
// }