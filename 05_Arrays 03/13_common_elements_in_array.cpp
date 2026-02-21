#include<iostream>
#include<set>
#include<vector>
using namespace std;

void findCommon(vector<int>A,vector<int>B,vector<int>C,int n1,int n2,int n3){
    set<int>st;
 
    int i,j,k;
    i=j=k=0;
    while(i<n1 && j<n2 && k<n3){
        if(A[i]==B[j]&& B[j]==C[k]){
            st.insert(A[i]);
            i++;
            j++;
            k++;
        }
        else if(A[i]<B[j]){
            i++;
        }
        else if(B[j]<C[k]){
            j++;
        }
        else{
            k++;
        }
    }
    cout<<"Common Elements are :"<<endl;
    for(auto i : st){
        cout << i <<" ";
    }
}

int main()
{
    vector<int>A{15,10,20,40,80};
    vector<int>B{6,7,20,80,100};
    vector<int>C{3,4,15,20,30,70,80,120};
    int n1=A.size();
    int n2=B.size();
    int n3=C.size();
    findCommon(A,B,C,n1,n2,n3);
    return 0;
}