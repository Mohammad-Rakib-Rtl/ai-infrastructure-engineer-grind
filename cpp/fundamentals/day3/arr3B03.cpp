#include <iostream>

using namespace std;


int findIndex(int arr[], int size, int target) {

    for (int i = 0; i < size; i++) {
        if(arr[i] == target) {
            return i+1;
        } 
    }

    return -1;
}

int main() {
    
    int arr[4] = {4, 15, 8, 23};

    cout << findIndex(arr, 4, 99) << endl; 
    
    
    return 0;
}