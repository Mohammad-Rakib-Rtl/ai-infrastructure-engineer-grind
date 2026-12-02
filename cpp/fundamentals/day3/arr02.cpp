#include <iostream>

using namespace std;


int findMax(int arr[], int size) {

    int maxVal = arr[0];
    // int maxVal = 0;

    for (int i = 1; i < size; i++) {
        if (arr[i] > maxVal) {
        // if (arr[i] > maxVal) {
            maxVal = arr[i];
        }
    }
    return maxVal;

}


int main() {
    
    int myArray[5] = {-15, -3, -42, -8, -19};

    // findMax(myArray, 5);

    int result = findMax(myArray, 5);

    cout << result << endl;
    
    
    return 0;
}