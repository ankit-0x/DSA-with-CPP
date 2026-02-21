#include <iostream>
#include <vector>
#include <algorithm> // for sort()
using namespace std;

struct Item {
    int value;
    int weight;
};

bool comparison(Item a,Item b){
    return a.value*b.weight > b.value*a.weight; // a.value/a.weight > b.value/b.weight // for no decimal values
}

double fractionalKnapsack(int W, vector<Item>& items) {
  sort(items.begin(),items.end(),comparison);
  double profit =0;
  int i=0;
  while( W && i<items.size()){
     if(W>=items[i].weight){
        profit+= items[i].value;
        W-= items[i].weight;
     }
     else{
        double temp = items[i].value;
        temp/=items[i].weight;
        profit+= temp*W;

        W=0;
     }
     i++;
  }
  return  profit;
}

int main() {
    int W = 50; // Knapsack capacity
    vector<Item> items = {
        {60, 10},  // Item 1: value 60, weight 10
        {100, 20}, // Item 2: value 100, weight 20
        {120, 30}  // Item 3: value 120, weight 30
    };

    double maxValue = fractionalKnapsack(W, items);
    cout << "Maximum value in Knapsack = " << maxValue << endl;

    return 0;
}