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
    int totalOccurence = (up-vec.begin()-1) -(low-vec.begin())+1;
    cout<<"Total occurrence is:"<<totalOccurence<<endl;
    return 0;
}