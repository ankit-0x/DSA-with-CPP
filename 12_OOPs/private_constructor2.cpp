#include<iostream>
using namespace std;

class Box{
    int width;
    Box(int w): width(w){} //Private Constructor

    public:

    static Box createBox(int w){
        return Box(w);
    }

    int getWidth(){
        return width;
    }
};

int main(){
    Box b = Box::createBox(5);
    cout<<b.getWidth()<<endl;
    return 0;
}