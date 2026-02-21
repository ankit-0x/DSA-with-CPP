#include <iostream>
#include <stack>
using namespace std;

class StockSpanner {
private:
    stack<pair<int, int>> st; // Stack stores (price, span)

public:
    int next(int price) {
        int span =1;
        while(!st.empty()  && st.top().first <=price){
            span+=st.top().second;
            st.pop();
        }
        st.push({price,span});
        return span;
    }
};

int main() {
    StockSpanner sp;
    cout<<"Span for the day is : " <<sp.next(100)<<endl;
    cout<<"Span for the day is : " <<sp.next(80)<<endl;
    cout<<"Span for the day is : " <<sp.next(60)<<endl;
    cout<<"Span for the day is : " <<sp.next(70)<<endl;
    cout<<"Span for the day is : " <<sp.next(60)<<endl;
    cout<<"Span for the day is : " <<sp.next(75)<<endl;
    cout<<"Span for the day is : " <<sp.next(85)<<endl;
  

    return 0;
}
