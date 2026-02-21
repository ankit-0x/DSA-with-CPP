#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

string cal_sum(int *a,int *b,int n,int m)
{
    string ans;
    int carry =0;
    int i=n-1;
    int j=m-1;
    while(i>=0 && j>=0){
    
            int x=a[i]+b[j]+carry;
            int digit = x%10;
            ans.push_back(digit+'0');
            carry=x/10;
            i--;
            j--;
        
    } 
        while(i>=0 ){
            int x=a[i]+0+carry;
            int digit = x%10;
            ans.push_back(digit+'0');
            carry=x/10;
            i--;
        
        }

        while( j>=0){
            int x=0+b[j]+carry;
            int digit = x%10;
            ans.push_back(digit+'0');
            carry=x/10;
            j--;
        }

    if(carry){
        ans.push_back(carry +'0');
    }

    while(ans[ans.size()-1]=='0'){
        ans.pop_back();
    }

    reverse(ans.begin(), ans.end());
    return ans;
}

int main()
{
    int a[]={1,0,0,2,2,0,7,6};
    int b[]={2,3,4,2,5,7,4,6};
    int n= sizeof(a)/sizeof(a[0]);
    int m= sizeof(b)/sizeof(b[0]);
    string sum= cal_sum(a,b,n,m);
   
    for(auto i: sum){
        cout<<i<<" ";

    }
    return 0;
}