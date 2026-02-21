#include<iostream>
using namespace std;

class Box{
    int width;
    Box(int w):width(w){}
    public:

    int getWidth() const{
        return width;
    }

    void setWidth(int w){
        width=w;
    }

    friend class BoxFactory;
};

class BoxFactory{
    public:
    Box getBox(int w){
        return Box(w);//calls private constructor of box class and create object of box class and return to the caller
    }
};

int main(){
    BoxFactory boxf;
    Box b = boxf.getBox(5); //object stored in b variable of box type
    cout<<b.getWidth()<<endl;
    return 0;
}
// class BoxFactory{
//     public:
//     int getBox(int w){
//         Box b(w);
//         return b.getWidth();
//     }
// };

// int main(){
//     BoxFactory boxf;
//     cout<<boxf.getBox(5);
//     return 0;
// }