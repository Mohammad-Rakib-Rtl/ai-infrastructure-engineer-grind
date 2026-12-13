#include <iostream>
#include <string>

using namespace std;


void reverseArray(int arr[], int size) {

    // for (int i = size - 1; i >= 0; i--) {
    //     cout << arr[i] << " ";
    // }
    
    for (int i = 0; i < size / 2; i++) {
        int temp = arr[i];
        arr[i] = arr[size - 1 - i];
        arr[size - 1 - i] = temp;
    }

}

int main() {
    
    int myArray[5] = {10, 20, 30, 40, 50};


    reverseArray(myArray, 5);

    for (int i = 0; i < 5; i++) {
        cout << myArray[i] << " ";
    }

    return 0;
}