#include<iostream>
using namespace std;

int divide(int divident, int divisor){
    int s=0;
    int e=abs(divident);
    int ans=1;
    while(s<=e){
        int mid= s+(e-s)/2;
        if(abs(mid*divisor)==abs(divident)){
            ans=mid;
            break;
        }
        if(abs(mid*divisor)>abs(divident)){
            e=mid-1;
        }
        else{
            ans=mid;
            s=mid+1;
        }
    }
    
    if((divident<0 && divisor<0) || (divisor>=0 && divident>=0)){
        return ans;
    }
    else{
        return -ans;
    }

}

double precision(int result,int prec,int divident,int divisor){
    double step=01;
    double finalans=abs(result);
    for(int i=0;i<prec;i++){
        for(double j=finalans;j*abs(divisor)<=abs(divident);j+=step){
            finalans=j;
        }
        step/=10;
    }
      if((divident<0 && divisor<0) || (divisor>=0 && divident>=0)){
        return finalans;
    }
    else{
        return -finalans;       
    }

}


int main()
{
    int divident,divisor;
    cout<<" Enter the value of divident\n";
    cin>>divident;
    cout<<"Enter the value of divisor\n";
    cin>>divisor;
    int result= divide(divident,divisor);
    int prec;
    cout<<"Enter the floating number of digits\n";
    cin>>prec;
    double ans = precision(result,prec,divident,divisor);

    cout<<"Quotient is :"<<ans<<endl;
    return 0;
}