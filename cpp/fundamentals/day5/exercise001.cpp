#include <iostream>

using namespace std;



//here findIndex is O(n) because it is increasing memory when input is getting bigger and iteration for n number so it is like finding a book one by one. so if there are 1000 the loop will execute for 1000 time.

int findIndex(int arr[], int size, int target) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            return i;
        }
    }
    return -1;
}



int main() {
    
    int arr[4] = {4, 15, 8, 23} ;

    cout << findIndex(arr, 4, 23) << endl;
    
    
    
    return 0;
}