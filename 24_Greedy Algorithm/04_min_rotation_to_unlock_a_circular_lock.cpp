#include <iostream>
#include <vector>

using namespace std;

int minRotationsToUnlock(long long R,long long D) {
    int ans =0;
    int first,second;
    while(R){
        first = R%10;
        second = D%10;
        R/=10;
        D/=10;
        ans += min(abs(first-second),10-abs(first-second));
    }

    return ans;
}

int main() {
    long long R = 1234;
    long long D = 0000;
    
    int rotations = minRotationsToUnlock(R,D);
    cout << "Minimum rotations needed: " << rotations << endl;
    
    return 0;
}