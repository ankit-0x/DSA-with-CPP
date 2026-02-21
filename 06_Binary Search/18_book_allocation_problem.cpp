#include<iostream>
#include<numeric>
using namespace std;

bool isPossible(int A[],int N,int M,int sol){
    int pagesum=0;
    int c=1;
    for(int i=0;i<N;i++){
        if(A[i]>sol){
            return false;
        }

        if(pagesum+A[i]>sol){
            c++;
            pagesum=A[i];
            if(c>M){
                return false;
            }
        }
        else{
            pagesum+=A[i];
        }
    }
    return true;
}

int findPages(int A[],int N, int M){
    int start=0;
    int end= accumulate(A,A+N,0);
    int ans=-1;
    if(M>N){
        return -1;
    }

    while(start<=end){
        int mid= (start+end)>>1;
        if(isPossible(A,N,M,mid)){
            ans=mid;
            end=mid-1;
        }
        else{
            start=mid+1;
        }
    }
    return ans;
}

int main()
{
    int A[]={12,34,67,90,100};
    int N= sizeof(A)/sizeof(A[0]);
    int M;
    cout<<"Enter Number Of students\n";
    cin>>M;

    int result= findPages(A,N,M);
    cout<<"Minimum Number of pages allocated is : "<< result<<endl;
    
    return 0;
}