#include <iostream>
#include <vector>

using namespace std;



int sumVector(vector<int>& nums) {

    int total = 0;
    for (int i = 0; i < nums.size(); i++) {
        total += nums[i];
    }

    return total;

}


int main() {

    vector<int> myArr = {12, 13, 15};
    
    myArr.push_back(40);
    cout << "After pushback myArr last number is: " << myArr[3] << endl;
    cout << sumVector(myArr) << endl;

    
    
    return 0;
}