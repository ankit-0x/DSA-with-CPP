#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main()
{
    vector<int>vec{10,20,30,30,30,30,30,40,50,60,76,80};
    int target;
    cout<<"Enter target\n";
    cin>>target;
    auto low= lower_bound(vec.begin(),vec.end(),target);
    auto up= upper_bound(vec.begin(),vec.end(),target);
    if(low!=vec.end()){
        cout<<"lower bound of "<<target<<" is : "<<(low-vec.begin())<<endl;
    }
    else{
        cout<<"Element not found \n";
    }
    if(up!=vec.end()){
        cout<<"upper bound of "<<target<<" is : "<<(up-vec.begin()-1)<<endl;
    }
    else{
        cout<<"Element not found \n";
    }
    
    return 0;
}