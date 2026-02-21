#include<iostream>
using namespace std;

int binarySearch( int target){
    int s=0;int e=target;int ans=0;
    while(s<=e){
        int mid= s+(e-s)/2;
        if(mid*mid==target){
            return mid;
        }
        if(mid*mid>target){
            e=mid-1;
        }
        else{
            ans=mid;
            s=mid+1;
        }
    }
    return ans;
}

double precision(int part,int prec, int target){

    double step=0.1;
   
    double finalans=part;
    for(int i=1;i<=prec;i++){
        for(double j=finalans;j*j<=target;j=j+step){
            finalans=j;
        }
      
        step/=10;
    }
    return finalans;

}

int main()
{
    int n;
    int prec;
    cout<<"Enter target\n";
    cin>>n;
    cout<<"Enter how many numbers you want after decimal\n";
    cin>>prec;
    int part= binarySearch(n);
  
    double result= precision(part,prec,n);
    
    
    cout<<"Square root of "<<n<<" is : "<<result<<endl;

    
    return 0;
}