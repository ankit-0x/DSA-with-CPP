#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
#include<stack>
using namespace std;

class Car{
    public:
    int pos;
    int speed;

    Car(int p,int s):pos(p),speed(s){};
};

bool mycomp(Car&a,Car&b){
    return a.pos<b.pos;
}

int carFleet(int target,vector<int> &position,vector<int> &speed){
    vector<Car>cars;
    for(int i=0;i<position.size();i++){
        Car car(position[i],speed[i]);
        cars.push_back(car);
    }
    sort(cars.begin(),cars.end(),mycomp);

    stack<float>st;
    for(auto c: cars){
        float time = (target-c.pos)/((float) c.speed);
        while(!st.empty() && time>=st.top() ){
            st.pop();
        }
        st.push(time);
    }

    return st.size();
}

int main(){
    int target = 12;
    vector<int> position = {10, 8, 0, 5, 3};
    vector<int> speed = {2, 4, 1, 1, 3};

    int result = carFleet(target, position, speed);
    cout << "Number of car fleets: " << result << endl;

    return 0;
}