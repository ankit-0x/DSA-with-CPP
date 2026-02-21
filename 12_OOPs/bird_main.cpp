#include<iostream>
#include"bird.h"
using namespace std;

void birdDoesSomething(Bird* &b){
    b->eat();
    b->fly();
    b->eat();
    b->fly();
    b->eat();
    b->fly();
}

int main(){
    Bird* b= new sparrow();
    birdDoesSomething(b);
    return 0;
}