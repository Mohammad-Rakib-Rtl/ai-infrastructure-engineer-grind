#include <iostream>

using namespace std;

void swapNumbers(int& a, int& b) {

    int temp = a;
    a = b; 
    b = temp;

}


int main() {
    
    int x = 7;
    int y = 12;

    cout << "Value before swap X is: " << x << " and Y is: " << y << endl;
    swapNumbers(x, y);
    cout << "Value after swap X is: " << x << " and Y is: " << y << endl;

    
    
    return 0;
}