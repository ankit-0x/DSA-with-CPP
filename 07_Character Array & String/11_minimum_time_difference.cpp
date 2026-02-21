#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
using namespace std;

int findMinDifference(vector<string>& timepoints){
    vector<int>minutes;
    for(int i=0;i<timepoints.size();i++){
        string current = timepoints[i];
        int hour= stoi(current.substr(0,2));
        int min = stoi(current.substr(3,2));
        int totalMinutes= hour*60+min;
        minutes.push_back(totalMinutes);
    }

    sort(minutes.begin(),minutes.end());
    int mini=INT_MAX;
    for(int i=0;i<minutes.size()-1;i++){
        int diff= minutes[i+1]-minutes[i];
        mini=min(mini,diff);
    }

    int lastdiff1=(minutes[0]+1440)-minutes[minutes.size()-1];
    int lastdiff2=minutes[minutes.size()-1]-minutes[0];
    int lastdiff= min(lastdiff1,lastdiff2);

    mini=min(mini,lastdiff);
    return mini;
}
    

int main() {
   vector<string>timepoints={"00:00","23:59","00:00"};
    int result= findMinDifference(timepoints);
    cout<<"Minimum Time Difference is : "<< result;
    return 0;

}