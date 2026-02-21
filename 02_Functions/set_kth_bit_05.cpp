#include<iostream>
using namespace std;

int skb(int n, int k){
    return n|(1<<k);
}
int main()
{
    int n,k;
    cout<<"Enter the Number\n";
    cin>>n;
    cout<<"Enter k\n";
    cin>>k;
    cout<<skb(n,k);
    return 0;
}