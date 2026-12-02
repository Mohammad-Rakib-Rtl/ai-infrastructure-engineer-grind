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
    if (n > 0) {
        return true;
    } else {
        return false;
    }
}

int main() {
    
    cout << boolalpha << isPositive(-9) << endl;    
    
    
    return 0;
}