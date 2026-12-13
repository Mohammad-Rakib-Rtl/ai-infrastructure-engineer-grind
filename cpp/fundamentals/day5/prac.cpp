#include <iostream>
using namespace std;

int main() {
    int myAge = 29;
    int* ptr = &myAge;

    cout << "My age is: " << *ptr + 1 << endl;

    



    return 0;
}