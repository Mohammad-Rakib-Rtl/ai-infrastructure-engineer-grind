#include <iostream>
#include <vector>

using namespace std;


vector<int> getConcatenation(vector<int>& nums) {

    vector<int> ans = nums;

    for (int i = 0; i < nums.size(); i++) {

        ans.push_back(nums[i]);

    }

    return ans;
}




int main() {
    
    // vector<int> myArr = {1, 2, 1};
    vector<int> myArr = {1, 3, 2, 1};

    // cout << myArr.size() << endl;
    vector<int> myAns = getConcatenation(myArr);

    for (int n: myAns) {
        cout << n << " ";
    }

    
    return 0;
}

// total 30 minutes taken to solve this overall in leetcode run
// The time complexity of this solution is also O(n) because it is iterating till n times or nums.size() 
//space complexity here is O(n) because it replacing concatenating in another vector<int> array. 
// 35 minutes I took got green Accepted on LeetCode!
// I have a question why it didnt change when i run my main() using below logic

// int main() {
    
//     // vector<int> myArr = {1, 2, 1};
//     vector<int> myArr = {1, 3, 2, 1};

//     getConcatenation(myArr);

//     for (int n: myArr) {
//         cout << n << " ";
//     }

    
//     return 0;
// }

// // answer submitted in leetcode

// class Solution {
// public:
//     vector<int> getConcatenation(vector<int>& nums) {

//         vector<int> ans = nums;

//         for (int i = 0; i < nums.size(); i++) {

//             ans.push_back(nums[i]);

//         }

//         return ans;
        
//     }
// };