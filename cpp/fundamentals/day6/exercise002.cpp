#include <iostream>
#include <vector>

using namespace std;

vector<int> runningSum(vector<int>& nums) {

    for (int i = 1; i < nums.size(); i++){
        nums[i] = nums[i-1] + nums[i];
    }

    return nums;
}




int main() {
    
    vector<int> nums = {1, 2, 3, 4};

    runningSum(nums);

    for (int n : nums) {
        cout << n << " ";
    } 
    
    
    return 0;
}

// total 22 minutes taken to solve this overall in leetcode run
// The time complexity of this solution is O(n) because it is iterating till n times or nums.size() 
//space complexity here is O(1) because it just changing the existing vector array not creating or using new array
// 25 minutes I took got green Accepted on LeetCode!
// But i didnt understand the pattern in leetcode first when i see i scared by watching this: 
// class Solution {
// public:
//     vector<int> runningSum(vector<int>& nums) {
        
//     }
// };


// // then i just paste below code inside of it and it run successfully

// class Solution {
// public:
//     vector<int> runningSum(vector<int>& nums) {
//         for (int i = 1; i < nums.size(); i++) {
//             nums[i] = nums[i-1] + nums[i];
//         }
//         return nums;
//     }
// };