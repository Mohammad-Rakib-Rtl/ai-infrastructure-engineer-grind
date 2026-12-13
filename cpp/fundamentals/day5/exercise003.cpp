#include <iostream>

using namespace std;

// doubleValue function works as O(1) because its a simple calculation like multiplying a number double with a constant value like 2. so its not looping n timmes. its simple like finding a number from array or addition a number.

void doubleValue(int* ptr) {

    *ptr = *ptr * 2;

}



int main() {
    
    int val = 21;

    cout << "Before: " << val << endl;
    doubleValue(&val);
    cout << "After: " << val << endl;

    
    return 0;
}