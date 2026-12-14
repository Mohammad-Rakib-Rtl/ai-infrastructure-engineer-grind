#include <iostream>
#include <vector>

using namespace std;



int findIndex(vector<int>& nums, int target) {


    for (int i = 0; i < nums.size(); i++) {
        if (nums[i] == target) {
            return i;
        }
    }
    return -1;

}

int main() {
    
    vector<int> myArr = {4, 15, 8, 23};

    cout << findIndex(myArr, 23) << endl;
    cout << findIndex(myArr, 99) << endl;
    
    
    return 0;
}

// Time taken 5 minutes