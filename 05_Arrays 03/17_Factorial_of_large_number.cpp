#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

vector<int>factorial(int n){
    vector<int>ans;
    ans.push_back(1);
    int carry=0;
    for(int i=2;i<=n;i++){
        for(int j=0;j<ans.size();j++){
            int x= ans[j]*i+carry;
            ans[j]=x%10;
            carry= x/10;
        }
        while(carry){
            ans.push_back(carry%10);
            carry/=10;
        }
        carry=0;
    }
    reverse(ans.begin(),ans.end());
    return ans;
}
int main()
{
    int n;
    cout<<"Enter the number \n";
    cin>>n;
   vector<int>fact=factorial(n);
    for(auto facto :fact ){
        cout<<facto<<" ";
    }

    return 0;
}