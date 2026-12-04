#include <iostream>

using namespace std;


string classifyNumber(int n) {
    
    if (n == 0) {
        return "Zero";
    } else if (n > 0) {
        return "Positive";
    } else {
        return "Negative";
    }
}

bool isPositive(int n) {
    // if (n > 0) {
    //     return true;
    // } else {
    //     return false;
    // }
    return n >= 0;
}

int main() {
    
    cout << boolalpha << isPositive(0) << endl;    
    cout << classifyNumber(-2) << endl;    
    
    
    return 0;
}