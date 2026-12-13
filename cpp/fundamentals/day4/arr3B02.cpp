#include <iostream>

using namespace std;

int countEvens(int arr[], int size) {

    int count = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] % 2 == 0) {
            count += 1;
        }
    }

    return count;

}


int main() {
    
    
    int myArray[5] = {12, 7, 4, 9, 20};

    cout << countEvens(myArray, 5) << endl;
    
    return 0;
}